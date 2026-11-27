<div align="center">

<img src="assets/banner.svg" alt="push_swap banner" width="100%"/>

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=20&pause=1000&color=C77DFF&center=true&vCenter=true&width=600&lines=Trier+une+pile+avec+un+jeu+d'instructions+limit%C3%A9;Algorithme+Turk+%3A+toujours+le+coup+le+moins+cher;%2B+un+checker+pour+tout+v%C3%A9rifier" alt="Typing SVG" />

<p>
  <img src="https://img.shields.io/badge/language-C-00599C?style=for-the-badge&logo=c&logoColor=white"/>
  <img src="https://img.shields.io/badge/algo-Turk-c77dff?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/bonus-checker-06d6a0?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/école-42-000000?style=for-the-badge&logo=42&logoColor=white"/>
  <img src="https://img.shields.io/badge/norminette-OK-4cc9f0?style=for-the-badge"/>
</p>

</div>

---

## 🧭 Sommaire

- [À propos](#-à-propos)
- [Les 11 opérations](#-les-11-opérations)
- [L'algorithme : Turk](#-lalgorithme--turk)
- [Résultats](#-résultats)
- [Installation et utilisation](#%EF%B8%8F-installation-et-utilisation)
- [Bonus : le checker](#-bonus--le-checker)
- [Tester](#-tester)

---

## 🎯 À propos

**push_swap** est un projet d'algorithmie de l'**École 42**.
On reçoit une liste d'entiers dans une pile **a**, on dispose d'une pile **b** vide, et on doit afficher la **plus courte suite d'instructions** qui trie **a** par ordre croissant, en n'utilisant que 11 opérations.

---

## 🔧 Les 11 opérations

<div align="center">

| Opération | Effet |
|:---:|:---|
| `sa` / `sb` / `ss` | Échange les 2 premiers éléments de **a** / **b** / des deux |
| `pa` / `pb` | Prend le sommet de **b** et le pose sur **a** / l'inverse |
| `ra` / `rb` / `rr` | Rotation : le premier élément devient le dernier |
| `rra` / `rrb` / `rrr` | Rotation inverse : le dernier élément devient le premier |

</div>

---

## 🧠 L'algorithme : Turk

L'idée : construire dans **b** une pile **triée en ordre décroissant**, en déplaçant à chaque tour l'élément de **a** qui coûte **le moins de coups**.

```mermaid
flowchart TD
    A[pb, pb<br/>2 éléments dans b] --> B{a contient<br/>plus de 3 éléments ?}
    B -- oui --> C[Pour chaque élément de a,<br/>calculer le coût pour le placer<br/>au bon endroit dans b]
    C --> D[Choisir le moins cher<br/>et l'amener en haut<br/>avec rr / rrr si possible]
    D --> E[pb]
    E --> B
    B -- non --> F[Trier les 3 restants<br/>en 2 coups max]
    F --> G[Ramener chaque élément de b<br/>au-dessus de son successeur dans a<br/>puis pa]
    G --> H[Rotation finale :<br/>le minimum en haut de a]
    H --> I[✓ Trié]
```

<details>
<summary><b>💰 Comment on calcule le coût (clique pour déplier)</b></summary>

<br/>

Pour un élément à l'indice `i` dans **a**, sa **cible** dans **b** est le plus grand nombre plus petit que lui (ou le maximum de **b** s'il n'y en a pas).

- Amener l'élément en haut de **a** coûte `i` coups (`ra`) s'il est dans la moitié haute, sinon `size_a - i` (`rra`).
- Pareil pour amener la cible en haut de **b** (`rb` / `rrb`).
- Si les deux tournent **dans le même sens**, on les combine : `rr` ou `rrr` font tourner les deux piles en un seul coup.

```c
if (both_up)          // ra + rb  →  rr
    cost = max(cost_a, cost_b);
else if (both_down)   // rra + rrb → rrr
    cost = max(cost_a, cost_b);
else
    cost = cost_a + cost_b;
```

On répète ce calcul pour tous les éléments de **a** et on déplace le moins cher : c'est un algorithme **glouton**.

</details>

**Pourquoi Turk ?** Il fait nettement moins de coups qu'un radix (environ 2 fois moins sur 100 nombres) et passe sous les seuils du barème maximal.

---

## 📊 Résultats

<div align="center">

| Nombre d'éléments | Coups (Turk) | Barème 42 |
|:---:|:---:|:---:|
| 3 | ≤ 3 | ≤ 3 |
| 5 | ≤ 12 | ≤ 12 |
| 100 | ~550-650 | < 700 = 5/5 · < 1500 = validé |
| 500 | ~4500-5500 | < 5500 = 5/5 · < 11500 = validé |

</div>

> ✏️ Remplace par tes propres mesures (voir la section « Tester »).

---

## ⚙️ Installation et utilisation

```bash
git clone https://github.com/Machtre/Push_Swap.git
cd Push_Swap
make          # push_swap
make bonus    # checker
```

```bash
./push_swap 3 2 5 1 4
# pb
# ra
# ...
```

---

## ✅ Bonus : le checker

Le `checker` lit les instructions sur l'entrée standard, les exécute et affiche :

- `OK` si la pile **a** est triée et **b** vide
- `KO` sinon
- `Error` si une instruction ou un argument est invalide

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
# OK
```

---

## 🧪 Tester

```bash
# 100 nombres aléatoires : nombre de coups
ARG=$(shuf -i 1-1000 -n 100 | tr '\n' ' '); ./push_swap $ARG | wc -l

# 500 nombres aléatoires + vérification
ARG=$(shuf -i 1-10000 -n 500 | tr '\n' ' '); ./push_swap $ARG | ./checker $ARG

# Gestion d'erreurs
./push_swap 1 2 2        # Error (doublon)
./push_swap 1 abc        # Error (non numérique)
./push_swap 2147483648   # Error (dépasse INT_MAX)
```

---

## 👤 Auteur

<div align="center">

<a href="https://github.com/Machtre">
  <img src="https://github.com/Machtre.png" width="100px;" style="border-radius:50%"/><br/>
  <sub><b>Machtre</b></sub>
</a>

<br/><br/>

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:4cc9f0,50:c77dff,100:ffd166&height=100&section=footer" width="100%"/>

</div>

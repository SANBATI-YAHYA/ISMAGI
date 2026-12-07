

## 3) Listes avec répétition

### Définition
Soit $E$ un ensemble fini à $n$ éléments et $p \ge 1$ un entier. Une **p-liste** (ou **p-uplet**) d'éléments de $E$ est une suite ordonnée $(x_1, x_2, \dots, x_p)$ où chaque élément $x_i$ appartient à $E$.

* **L'ordre compte** (la place de chaque élément est importante).
* **La répétition est autorisée** (un même élément peut apparaître plusieurs fois).
* On note cet ensemble $E^p = E \times E \times \dots \times E$ ($p$ fois), soit :
  $$E^p = \{(x_1, x_2, \dots, x_p) \mid x_i \in E \text{ pour tout } i \in \{1, \dots, p\}\}$$

### Cardinal
$$\text{Card}(E^p) = \text{Card}(E) \times \text{Card}(E) \times \dots \times \text{Card}(E) = n \times n \times \dots \times n = n^p$$

### Exemple : Code PIN à 4 chiffres (avec répétition)
On veut créer un code PIN de 4 chiffres, de $0$ à $9$, avec répétition autorisée :

* Il y a $n = 10$ chiffres possibles ($0, 1, 2, 3, 4, 5, 6, 7, 8, 9$) et $p = 4$ positions.
* Chaque position possède $10$ possibilités.
* La répétition des chiffres est autorisée et l'ordre est important.
* **Exemples valides :** `1111`, `1234`, `0000`, `5588`.

**Calcul du cardinal :**
$$\text{Card}(E^4) = 10^4 = 10 \times 10 \times 10 \times 10 = 10\,000$$

---

## 4) Listes sans répétition (Arrangements)

### Définition
Soit $E$ un ensemble fini à $n$ éléments (avec $n \ge p$) et $p \ge 1$ un entier. Une **p-liste sans répétition** (ou arrangement de $p$ éléments parmi $n$) est une suite ordonnée $(x_1, x_2, \dots, x_p)$ d'éléments de $E$ **deux à deux distincts**.

* **L'ordre compte**.
* **Il n'y a pas de répétition** (chaque élément ne peut être choisi qu'une seule fois).

### Cardinal (Formule)
On note ce nombre $A_n^p$ :
$$A_n^p = n \times (n - 1) \times (n - 2) \times \dots \times (n - p + 1) = \frac{n!}{(n - p)!}$$

### Exemple : Code PIN à 4 chiffres (sans répétition)
On veut créer un code PIN de 4 chiffres de $0$ à $9$, **sans répétition** :

* $10$ choix pour le premier chiffre.
* $9$ choix pour le deuxième chiffre.
* $8$ choix pour le troisième chiffre.
* $7$ choix pour le quatrième chiffre.

**Calcul du cardinal :**
$$\text{Card} = A_{10}^4 = 10 \times 9 \times 8 \times 7 = 5\,040$$

---

## 5) Permutations

### Définition
Une **permutation** est un arrangement de **tous** les éléments d'un ensemble fini $E$ à $n$ éléments, sans répétition et où l'ordre compte.

### Exemple
Soit $E = \{A, B, C\}$. Toutes les permutations possibles des 3 éléments sont :
* `ABC`
* `ACB`
* `BAC`
* `BCA`
* `CAB`
* `CBA`

Il y a donc **$6$ permutations**.

### Comment calculer ? (Formule)
Pour un ensemble à $n$ éléments :
* $n$ possibilités pour la $1^{\text{re}}$ position.
* $(n - 1)$ possibilités pour la $2^{\text{e}}$ position.
* ...
* $1$ possibilité pour la dernière position.

$$P_n = n! = n \times (n - 1) \times (n - 2) \times \dots \times 2 \times 1$$

*(Note : $n!$ se lit « factorielle $n$ ». Par exemple : $4! = 4 \times 3 \times 2 \times 1 = 24$).*

### Exemple d'utilisation
On veut placer $4$ étudiants sur $4$ chaises différentes. Combien de dispositions sont possibles ?
* Première chaise : $4$ choix.
* Deuxième chaise : $3$ choix.
* Troisième chaise : $2$ choix.
* Quatrième chaise : $1$ choix.

$$P_4 = 4! = 4 \times 3 \times 2 \times 1 = 24 \text{ possibilités}$$

## Ensemble des parties d'un ensemble

### 1. Définition
**Ensemble des parties :** L'ensemble des parties d'un ensemble $E$, noté $\mathcal{P}(E)$, est l'ensemble de tous ses sous-ensembles, y compris l'ensemble vide $\varnothing$ et l'ensemble $E$ lui-même.

---

### 2. Propriété (Cardinal)
Soit $E$ un ensemble fini à $n$ éléments. Le nombre total de sous-ensembles de $E$ est :
$$\text{Card}(\mathcal{P}(E)) = 2^n$$

* $n$ : nombre d'éléments de $E$.
* $2^n$ : nombre total de sous-ensembles de $E$.

---

### 3. Exemple
Soit l'ensemble :
$$E = \{2, 7, 4, 9\}$$

Cet ensemble contient $4$ éléments, donc $n = 4$. Voici tous ses sous-ensembles classés par taille :

1. **Sous-ensemble à $0$ élément :**
   $$\varnothing$$

2. **Sous-ensembles à $1$ élément :**
   $$\{2\}, \; \{7\}, \; \{4\}, \; \{9\}$$

3. **Sous-ensembles à $2$ éléments :**
   $$\{2, 7\}, \; \{2, 4\}, \; \{2, 9\}, \; \{7, 4\}, \; \{7, 9\}, \; \{4, 9\}$$

4. **Sous-ensembles à $3$ éléments :**
   $$\{2, 7, 4\}, \; \{2, 7, 9\}, \; \{2, 4, 9\}, \; \{7, 4, 9\}$$

5. **Sous-ensemble à $4$ éléments :**
   $$\{2, 7, 4, 9\}$$

---

### 4. Calcul du cardinal
$$\text{Card}(\mathcal{P}(E)) = 2^4 = 16$$

## 6 Les combinaisons

### 1. Définition
Une **combinaison** de $p$ éléments parmi $n$ éléments (avec $0 \le p \le n$) est le choix simultané (ou successif sans remise) de $p$ éléments **distincts** d'un ensemble à $n$ éléments, **sans tenir compte de l'ordre**.

* **L'ordre ne compte pas** : choisir $\{A, B\}$ ou $\{B, A\}$ correspond au même sous-ensemble ($\{A, B\} = \{B, A\}$).
* **La répétition est interdite** : chaque élément de l'ensemble ne peut être choisi qu'une seule fois.

---

### 2. Exemple
Soit l'ensemble :
$$E = \{A, B, C\}$$

On veut choisir $2$ éléments parmi $3$ ($n = 3$, $p = 2$). Les combinaisons possibles sont :
$$\{A, B\}, \; \{A, C\}, \; \{B, C\}$$

Il y a donc **$3$ combinaisons** ($\text{Card} = 3$).

**Pourquoi $\{B, A\}$ n'est pas comptée séparément ?**
Parce que dans un ensemble, l'ordre des éléments n'a aucune importance : $\{B, A\}$ représente exactement la même paire que $\{A, B\}$.

---

### 3. La formule (Cardinal)
Le nombre de combinaisons de $p$ éléments parmi $n$, noté $C_n^p$ ou $\binom{n}{p}$, est donné par :
$$C_n^p = \binom{n}{p} = \frac{n!}{p!(n - p)!} = \frac{A_n^p}{p!}$$

* $n$ : nombre total d'éléments de l'ensemble.
* $p$ : nombre d'éléments à choisir.
* $!$ : symbole de la factorielle ($k! = k \times (k-1) \times \dots \times 1$, avec $0! = 1$).

---

### 4. Exemple d'utilisation
Dans une classe de $12$ étudiants, on souhaite former un comité de $3$ délégués (tous ont le même rôle, donc l'ordre ne compte pas et un même étudiant ne peut pas être choisi deux fois). Combien de comités différents peut-on former ?

Ici, $n = 12$ et $p = 3$ :
$$C_{12}^3 = \frac{12!}{3!(12 - 3)!} = \frac{12!}{3! \times 9!} = \frac{12 \times 11 \times 10}{3 \times 2 \times 1} = \frac{1\,320}{6} = 220$$

On peut donc former **$220$ comités différents**.
# Résumé des méthodes de dénombrement

Voici un tableau de synthèse pour vous aider à choisir la bonne méthode :

<br>

![Tableau de synthèse des méthodes de dénombrement](./TABLE%20SYNTRHAS.jpg)

<br>
*Figure 1 : Arbre décisionnel pour le choix de la méthode de dénombrement.*


## Exercice d'application : Dénombrement

*Énoncé : Pour chaque situation, justifier puis calculer.*

---

### 1. Ranger 7 personnes dans une file d'attente
* **Justification :** On place **tous** les éléments ($n = 7$ personnes), l'ordre compte (la place dans la file est importante) et il n'y a pas de répétition (une même personne ne peut pas occuper deux places en même temps). Il s'agit donc d'une **permutation** de $7$ éléments.
* **Calcul du cardinal :**
  $$\text{Card} = P_7 = 7! = 7 \times 6 \times 5 \times 4 \times 3 \times 2 \times 1 = \mathbf{5\,040}$$

---

### 2. Choisir 2 délégués (sans fonction particulière) dans une classe de 30
* **Justification :** On choisit $p = 2$ éléments parmi $n = 30$, l'ordre **ne compte pas** (les deux délégués ont le même rôle) et il n'y a pas de répétition (on ne choisit pas deux fois la même personne). Il s'agit donc d'une **combinaison**.
* **Calcul du cardinal :**
  $$\text{Card} = C_{30}^2 = \binom{30}{2} = \frac{30 \times 29}{2 \times 1} = \mathbf{435}$$

---

### 3. Choisir un délégué et un suppléant dans une classe de 30
* **Justification :** On choisit $p = 2$ éléments parmi $n = 30$, l'ordre **compte** (être délégué est différent d'être suppléant) et il n'y a pas de répétition (une même personne ne peut pas cumuler les deux fonctions). Il s'agit donc d'une **liste sans répétition** (ou arrangement).
* **Calcul du cardinal :**
  $$\text{Card} = A_{30}^2 = 30 \times 29 = \mathbf{870}$$

---

### 4. Lancer un dé 4 fois et noter la suite des résultats
* **Justification :** On effectue $p = 4$ tirages successifs parmi $n = 6$ faces ($\{1, 2, 3, 4, 5, 6\}$), l'ordre **compte** (on note la suite des résultats) et la **répétition est autorisée** (on peut obtenir le même chiffre plusieurs fois). Il s'agit donc d'une **liste avec répétition** ($4$-liste).
* **Calcul du cardinal :**
  $$\text{Card} = 6^4 = 6 \times 6 \times 6 \times 6 = \mathbf{1\,296}$$


  # Chapitre 2 : Notion de probabilité

## Expérience aléatoire

### Définition
Une **expérience aléatoire** est une expérience dont on connaît l'ensemble des issues (résultats) possibles à l'avance, mais dont on ne peut pas prédire avec certitude quel résultat se réalisera avant de l'effectuer.

> **Explication orale :** « Une expérience aléatoire est une expérience où on connaît les résultats possibles, mais on ne sait pas lequel va se réaliser. Par exemple, lorsqu'on lance un dé, on sait qu'on peut obtenir un nombre entre 1 et 6, mais on ne sait pas quel nombre va apparaître. »

### Exemple : Lancer d'un dé cubique équilibré
* On connaît les résultats possibles : $1, 2, 3, 4, 5$ ou $6$.
* Avant le lancer, il est impossible de savoir avec certitude quelle face va sortir.

## Univers des possibles

### Définition
L'**univers** (ou ensemble fondamental), généralement noté $\Omega$, est l'ensemble de toutes les issues (résultats) possibles d'une expérience aléatoire. Chaque élément $\omega \in \Omega$ est appelé une **issue** (ou éventualité).

### Exemples
* **Lancer d'une pièce de monnaie** (pile $\text{P}$, face $\text{F}$) :
  $$\Omega = \{\text{P}, \text{F}\}, \quad \text{Card}(\Omega) = 2$$
* **Lancer d'un dé cubique** :
  $$\Omega = \{1, 2, 3, 4, 5, 6\}, \quad \text{Card}(\Omega) = 6$$

---

## Événement et ensemble des événements

### 1. Événement
Un **événement** $A$ est un sous-ensemble de l'univers $\Omega$ ($A \subset \Omega$). On dit que l'événement $A$ est **réalisé** si l'issue obtenue lors de l'expérience appartient à $A$.

* **Événement élémentaire :** événement composé d'une seule issue (ex. : $\{6\}$).
* **Événement certain :** événement toujours réalisé, égal à l'univers entier $\Omega$ (ex. : « obtenir un entier entre $1$ et $6$ »).
* **Événement impossible :** événement qui ne peut jamais se réaliser, noté $\varnothing$ (ex. : « obtenir $7$ avec un dé cubique »).

**Exemple :** Pour le lancer d'un dé cubique ($\Omega = \{1, 2, 3, 4, 5, 6\}$), soit l'événement $A$ : « obtenir un nombre pair ».
$$A = \{2, 4, 6\}$$

### 2. Ensemble des événements
L'**ensemble des événements** d'une expérience aléatoire d'univers $\Omega$ est l'ensemble de toutes les parties de $\Omega$, noté $\mathcal{P}(\Omega)$.

* Chaque élément de $\mathcal{P}(\Omega)$ est un événement possible.
* Si $\text{Card}(\Omega) = n$, alors le nombre total d'événements est :
  $$\text{Card}(\mathcal{P}(\Omega)) = 2^n$$

**Exemple :** Pour le lancer d'une pièce ($\Omega = \{\text{P}, \text{F}\}$, donc $n = 2$), l'ensemble des événements contient $2^2 = 4$ événements :
$$\mathcal{P}(\Omega) = \big\{\varnothing, \; \{\text{P}\}, \; \{\text{F}\}, \; \{\text{P}, \text{F}\}\big\}$$
## L'ensemble des événements – La tribu

### 1. L'ensemble des événements
L'**ensemble des événements** est une famille de parties de l'univers $\Omega$.

**Exemple :** Lors du lancer d'un dé cubique équilibré, l'univers des possibles est :
$$\Omega = \{1, 2, 3, 4, 5, 6\}$$

Voici quelques exemples d'événements :
* $A = \{2, 4, 6\}$ : obtenir un nombre pair.
* $B = \{1, 3, 5\}$ : obtenir un nombre impair.
* $C = \{6\}$ : obtenir le numéro $6$.

---

### 2. Définition d'une tribu
Une **tribu** (ou $\sigma$-algèbre), notée $\mathcal{A}$, est une famille de parties de $\Omega$ qui vérifie **trois conditions** :

* **Condition 1 : Contient l'univers**
  $$\Omega \in \mathcal{A}$$
  L'univers $\Omega$ doit appartenir à la famille $\mathcal{A}$.

* **Condition 2 : Stabilité par complémentaire**
  $$A \in \mathcal{A} \implies A^c \in \mathcal{A}$$
  Si un événement $A$ appartient à la tribu, alors son événement contraire (complémentaire) $A^c$ appartient également à la tribu.
  * **Exemple :** Si $A = \{2, 4, 6\}$, alors son complémentaire dans $\Omega = \{1, 2, 3, 4, 5, 6\}$ est :
    $$A^c = \{1, 3, 5\}$$

* **Condition 3 : Stabilité par union dénombrable**
  $$A_1, A_2, A_3, \dots \in \mathcal{A} \implies \bigcup_{i=1}^{+\infty} A_i \in \mathcal{A}$$
  L'union dénombrable d'événements appartenant à une tribu appartient également à cette tribu.

---

### 3. Exemple d'une tribu
Soit l'univers :
$$\Omega = \{1, 2, 3, 4, 5\}$$

Considérons la famille :
$$\mathcal{A} = \{\varnothing, \Omega\}$$

Cette famille est une tribu (appelée *tribu grossière*) car elle vérifie les trois conditions :
1. $\Omega \in \mathcal{A}$.
2. **Stabilité par complémentaire :** $\Omega^c = \varnothing \in \mathcal{A}$ et $\varnothing^c = \Omega \in \mathcal{A}$.
3. **Stabilité par union dénombrable :** toute union d'éléments de $\{\varnothing, \Omega\}$ reste dans $\{\varnothing, \Omega\}$.

> **À retenir pour l'examen :** Une tribu est une famille de parties de l'univers $\Omega$ qui contient $\Omega$, qui est stable par complémentaire et qui est stable par union dénombrable.
## 2. Probabilité : Axiomes et propriétés

### 1. Définition d'une probabilité
Soit $(\Omega, \mathcal{A})$ un espace probabilisable. Une **probabilité** sur $(\Omega, \mathcal{A})$ est une application $P$ qui associe à chaque événement $A \in \mathcal{A}$ un nombre réel compris entre $0$ et $1$ :
$$P : \mathcal{A} \longrightarrow [0, 1]$$

* $P(A) = 0$ : l'événement $A$ est impossible (ou quasi impossible).
* $P(A) = 0,5$ : l'événement $A$ a $50\,\%$ de chances de se réaliser.
* $P(A) = 1$ : l'événement $A$ est certain (ou quasi certain).

---

### 2. Les axiomes d'une probabilité (Axiomes de Kolmogorov)
Une application $P : \mathcal{A} \to [0, 1]$ est une probabilité si elle vérifie les deux axiomes suivants :

* **Axiome 1 : Probabilité de l'univers**
  $$P(\Omega) = 1$$
  La probabilité de l'événement certain est égale à $1$ ($100\,\%$). Lors d'une expérience aléatoire, l'une des issues de $\Omega$ se réalise nécessairement.

* **Axiome 2 : $\sigma$-additivité (Additivité dénombrable)**
  Pour toute suite d'événements $(A_i)_{i \ge 1}$ de $\mathcal{A}$ **deux à deux incompatibles** (c'est-à-dire $A_i \cap A_j = \varnothing$ pour tout $i \neq j$), la probabilité de leur union est égale à la somme de leurs probabilités :
  $$P\left(\bigcup_{i=1}^{+\infty} A_i\right) = \sum_{i=1}^{+\infty} P(A_i)$$

**Exemple d'application :**
On lance un dé cubique équilibré ($\Omega = \{1, 2, 3, 4, 5, 6\}$). Soient les événements $A = \{1\}$ et $B = \{2\}$.
Comme il est impossible d'obtenir $1$ et $2$ simultanément sur un même lancer, $A$ et $B$ sont incompatibles ($A \cap B = \varnothing$). On a $P(A) = \frac{1}{6}$ et $P(B) = \frac{1}{6}$, d'où :
$$P(A \cup B) = P(A) + P(B) = \frac{1}{6} + \frac{1}{6} = \frac{2}{6} = \frac{1}{3}$$

---

### 3. Propriétés fondamentales d'une probabilité
À partir des deux axiomes précédents, on déduit les propriétés suivantes pour tous événements $A, B \in \mathcal{A}$ :

* **Probabilité de l'événement impossible :**
  $$P(\varnothing) = 0$$

* **Probabilité de l'événement contraire (complémentaire) :**
  $$P(A^c) = 1 - P(A)$$

* **Additivité finie (cas de deux événements incompatibles) :**
  Si $A \cap B = \varnothing$, alors :
  $$P(A \cup B) = P(A) + P(B)$$

* **Formule du crible (cas général de deux événements quelconques) :**
  $$P(A \cup B) = P(A) + P(B) - P(A \cap B)$$

* **Croissance de la probabilité :**
  Si $A \subset B$, alors :
  $$P(A) \le P(B) \quad \text{et} \quad P(B \setminus A) = P(B) - P(A)$$

## 3. Univers fini et équiprobabilité

### 1. Univers fini
Un **univers** $\Omega$ est dit **fini** lorsqu'il comporte un nombre fini (limité) d'issues possibles :
$$\Omega = \{\omega_1, \omega_2, \dots, \omega_n\}$$

Le nombre total d'issues de cet univers est son cardinal, noté $\text{Card}(\Omega) = n$.

**Exemple :** Lors du lancer d'un dé cubique, l'univers est $\Omega = \{1, 2, 3, 4, 5, 6\}$, donc $\text{Card}(\Omega) = 6$.

---

### 2. Définition d'une probabilité sur un univers fini (Proposition)
Sur un univers fini $\Omega = \{\omega_1, \omega_2, \dots, \omega_n\}$, une probabilité $P$ est entièrement déterminée par la donnée des probabilités des événements élémentaires :
$$p_i = P(\{\omega_i\}) \quad \text{pour tout } i \in \{1, \dots, n\}$$

Ces nombres $p_i$ doivent impérativement vérifier les deux conditions suivantes :
1. **Positivité et encadrement :** $0 \le p_i \le 1$ pour tout $i \in \{1, \dots, n\}$.
2. **Normalisation (somme égale à $1$) :**
   $$\sum_{i=1}^{n} p_i = p_1 + p_2 + \dots + p_n = 1$$

La probabilité de tout événement $A \subset \Omega$ est alors égale à la somme des probabilités des issues qui le composent :
$$P(A) = \sum_{\omega_i \in A} P(\{\omega_i\})$$

---

### 3. Situation d'équiprobabilité

#### Définition
Il y a **équiprobabilité** lorsque toutes les issues de l'univers fini $\Omega = \{\omega_1, \omega_2, \dots, \omega_n\}$ ont exactement la **même probabilité** de se réaliser.

Puisque $\sum_{i=1}^{n} p_i = 1$ et que toutes les probabilités $p_i$ sont égales ($p_1 = p_2 = \dots = p_n = p$), on a $n \times p = 1$, d'où :
$$p_i = \frac{1}{n} = \frac{1}{\text{Card}(\Omega)}$$

*Indices dans un énoncé indiquant l'équiprobabilité :* « dé équilibré / non pipé », « pièce équilibrée », « tirage au hasard », « boules indiscernables au toucher », « jeu bien battu ».

#### Formule fondamentale de l'équiprobabilité
En situation d'équiprobabilité, la probabilité d'un événement $A$ quelconque est donnée par le rapport entre le nombre de cas favorables et le nombre de cas possibles :
$$P(A) = \frac{\text{Card}(A)}{\text{Card}(\Omega)} = \frac{\text{Nombre de cas favorables}}{\text{Nombre de cas possibles}}$$

> **Attention :** Cette formule n'est valable **que** dans le cas d'une équiprobabilité. Si les issues n'ont pas la même probabilité (par exemple un dé pipé), il faut revenir à la somme des probabilités des issues de $A$.

#### Exemple d'application
On lance un dé cubique équilibré ($\Omega = \{1, 2, 3, 4, 5, 6\}$, donc $\text{Card}(\Omega) = 6$). Comme le dé est équilibré, il y a équiprobabilité et chaque face a une probabilité de $\frac{1}{6}$.

* **Calculer la probabilité de l'événement $A$ : « obtenir un nombre pair ».**
  On a $A = \{2, 4, 6\}$, donc $\text{Card}(A) = 3$.
  $$P(A) = \frac{\text{Card}(A)}{\text{Card}(\Omega)} = \frac{3}{6} = \frac{1}{2} = 0,5$$

* **Calculer la probabilité de l'événement $B$ : « obtenir un nombre strictement inférieur à $4$ ».**
  On a $B = \{1, 2, 3\}$, donc $\text{Card}(B) = 3$.
  $$P(B) = \frac{\text{Card}(B)}{\text{Card}(\Omega)} = \frac{3}{6} = \frac{1}{2} = 0,5$$
  ## Exercice d'application : Lancer de deux dés équilibrés

### Énoncé
On lance simultanément deux dés cubiques équilibrés (ou un même dé deux fois de suite). On cherche à calculer la probabilité des événements suivants :
1. Obtenir une somme égale à $7$.
2. Obtenir une somme égale à $8$.
3. Obtenir **au moins un $6$**.

---

### 1. Détermination de l'univers $\Omega$ et équiprobabilité
Chaque dé possède $6$ faces numérotées de $1$ à $6$. Une issue de cette expérience est un couple $(x, y)$ où $x$ est le résultat du premier dé et $y$ celui du deuxième dé :
$$\Omega = \{(x, y) \mid x \in \{1, 2, 3, 4, 5, 6\} \text{ et } y \in \{1, 2, 3, 4, 5, 6\}\}$$

Le nombre total d'issues possibles est :
$$\text{Card}(\Omega) = 6 \times 6 = 36$$

> **Remarque importante :** L'ordre des dés compte : le couple $(2, 5)$ est distinct du couple $(5, 2)$. Comme les dés sont équilibrés, il y a **équiprobabilité** et chaque issue a une probabilité de $\frac{1}{36}$.

---

### 2. Probabilité d'obtenir une somme égale à $7$
Soit l'événement $A$ : « la somme des deux dés est égale à $7$ ». Les couples $(x, y) \in \Omega$ vérifiant $x + y = 7$ sont :
$$A = \{(1, 6), (2, 5), (3, 4), (4, 3), (5, 2), (6, 1)\}$$

On dénombre $\text{Card}(A) = 6$ cas favorables. Par équiprobabilité :
$$P(A) = \frac{\text{Card}(A)}{\text{Card}(\Omega)} = \frac{6}{36} = \frac{1}{6}$$

---

### 3. Probabilité d'obtenir une somme égale à $8$
Soit l'événement $B$ : « la somme des deux dés est égale à $8$ ». Les couples $(x, y) \in \Omega$ vérifiant $x + y = 8$ sont :
$$B = \{(2, 6), (3, 5), (4, 4), (5, 3), (6, 2)\}$$

On dénombre $\text{Card}(B) = 5$ cas favorables. Par équiprobabilité :
$$P(B) = \frac{\text{Card}(B)}{\text{Card}(\Omega)} = \frac{5}{36}$$

---

### 4. Probabilité d'obtenir au moins un $6$
Soit l'événement $C$ : « obtenir au moins un $6$ » (c'est-à-dire un seul $6$ ou deux $6$). Les couples $(x, y) \in \Omega$ comportant au moins un $6$ sont :
* Avec un $6$ en deuxième position : $(1, 6), (2, 6), (3, 6), (4, 6), (5, 6)$ ($5$ couples)
* Avec un $6$ en première position : $(6, 1), (6, 2), (6, 3), (6, 4), (6, 5)$ ($5$ couples)
* Avec deux $6$ : $(6, 6)$ ($1$ couple)

Soit :
$$C = \{(1, 6), (2, 6), (3, 6), (4, 6), (5, 6), (6, 1), (6, 2), (6, 3), (6, 4), (6, 5), (6, 6)\}$$

On dénombre $\text{Card}(C) = 11$ cas favorables. Par équiprobabilité :
$$P(C) = \frac{\text{Card}(C)}{\text{Card}(\Omega)} = \frac{11}{36}$$

---

### 5. Synthèse des résultats

| Événement | Cas favorables $\text{Card}$ | Probabilité $P$ | Valeur simplifiée |
| :--- | :---: | :---: | :---: |
| **Somme $= 7$** ($A$) | $6$ | $\frac{6}{36}$ | $\frac{1}{6}$ |
| **Somme $= 8$** ($B$) | $5$ | $\frac{5}{36}$ | $\frac{5}{36}$ |
| **Au moins un $6$** ($C$) | $11$ | $\frac{11}{36}$ | $\frac{11}{36}$ |
## 4. Probabilités conditionnelles

### 1. Pourquoi utilise-t-on la probabilité conditionnelle ?
Lorsqu'on obtient une information supplémentaire sur la réalisation d'un événement $B$, l'ensemble des issues possibles se restreint à $B$ : on change d'univers de référence.

**Exemple introductif :**
Dans une classe de $30$ étudiants :
* $18$ pratiquent le football (dont $10$ pratiquent également le basket-ball) ;
* $12$ ne pratiquent pas le football.

Si l'on choisit un étudiant au hasard et que l'on **sait déjà** qu'il pratique le football (événement $B$), on ne regarde plus l'ensemble des $30$ étudiants, mais uniquement le sous-groupe des $18$ footballeurs. Parmi eux, $10$ jouent au basket-ball (événement $A$). La probabilité qu'il pratique le basket-ball sachant qu'il joue au football est donc :
$$P(A \mid B) = \frac{10}{18} = \frac{5}{9}$$

---

### 2. Définition
Soient $A$ et $B$ deux événements d'un espace probabilisé $(\Omega, \mathcal{A}, P)$, avec $P(B) > 0$.

La **probabilité conditionnelle** de $A$ sachant $B$, notée $P(A \mid B)$ (ou parfois $P_B(A)$), est la probabilité que l'événement $A$ se réalise lorsqu'on sait que l'événement $B$ est déjà réalisé.

---

### 3. Formule et conséquences
Pour tout événement $B$ tel que $P(B) > 0$ :
$$P(A \mid B) = \frac{P(A \cap B)}{P(B)}$$

* $P(A \mid B)$ : probabilité conditionnelle de $A$ sachant $B$ (événement cherché).
* $B$ : événement conditionnant (information connue / déjà réalisé).
* $A \cap B$ : réalisation simultanée des événements $A$ et $B$.

#### Formules utiles à retenir
* **Probabilité d'une intersection (formule des probabilités composées) :**
  $$P(A \cap B) = P(B) \times P(A \mid B) = P(A) \times P(B \mid A) \quad (\text{si } P(A) > 0 \text{ et } P(B) > 0)$$

* **Lien avec l'équiprobabilité (sur un univers fini) :**
  Lorsque toutes les issues de $\Omega$ sont équiprobables, la restriction à $B$ conserve l'équiprobabilité :
  $$P(A \mid B) = \frac{\text{Card}(A \cap B)}{\text{Card}(B)}$$

* **Propriétés de stabilité :** Pour $B$ fixé avec $P(B) > 0$, l'application $A \mapsto P(A \mid B)$ est une véritable probabilité sur $(\Omega, \mathcal{A})$. On a notamment :
  * $P(\Omega \mid B) = 1$
  * $P(A^c \mid B) = 1 - P(A \mid B)$
  * Si $A_1 \cap A_2 = \varnothing$, alors $P(A_1 \cup A_2 \mid B) = P(A_1 \mid B) + P(A_2 \mid B)$

---

### 4. Repères dans les énoncés d'examen
Certaines expressions signalent généralement une probabilité conditionnelle :
* *« ... sachant que ... »*
* *« ... étant donné que ... »*
* *« ... on sait que ... »*
* *« ... à condition que ... »*
* *« ... parmi ceux qui ... »*

> **À retenir :** Une probabilité simple $P(A)$ évalue la chance de $A$ dans l'univers global $\Omega$, tandis qu'une probabilité conditionnelle $P(A \mid B)$ évalue la chance de $A$ une fois le cadre restreint à la réalisation de $B$.
## 5. Formule des probabilités totales

### 1. Système complet d'événements (Partition de l'univers)
Avant d'énoncer le théorème, il faut définir la notion de **système complet d'événements**.

Une famille finie ou dénombrable d'événements $(B_1, B_2, \dots, B_n)$ de $\mathcal{A}$ forme un **système complet d'événements** de $\Omega$ si les trois conditions suivantes sont réunies :
1. **Événements non impossibles :** Pour tout $i \in \{1, \dots, n\}$, $P(B_i) > 0$.
2. **Incompatibilité deux à deux :** Les événements sont disjoints deux à deux, c'est-à-dire $B_i \cap B_j = \varnothing$ pour tout $i \neq j$.
3. **Recouvrement de l'univers :** Leur union forme l'univers entier :
   $$\bigcup_{i=1}^{n} B_i = B_1 \cup B_2 \cup \dots \cup B_n = \Omega$$

> **Cas particulier très fréquent :** Pour tout événement $B$ tel que $0 < P(B) < 1$, le couple $(B, B^c)$ forme toujours un système complet d'événements de $\Omega$.

---

### 2. Théorème : Formule des probabilités totales

#### Énoncé
Soit $(B_1, B_2, \dots, B_n)$ un système complet d'événements de $\Omega$ (avec $P(B_i) > 0$ pour tout $i$). Alors, pour tout événement $A \in \mathcal{A}$, la probabilité de $A$ est égale à :

$$P(A) = \sum_{i=1}^{n} P(A \cap B_i) = \sum_{i=1}^{n} P(B_i) \times P(A \mid B_i)$$

En développant la somme :
$$P(A) = P(B_1)P(A \mid B_1) + P(B_2)P(A \mid B_2) + \dots + P(B_n)P(A \mid B_n)$$

#### Cas particulier à deux événements $(B, B^c)$
Si l'on décompose selon un événement $B$ et son contraire $B^c$ :
$$P(A) = P(B) \times P(A \mid B) + P(B^c) \times P(A \mid B^c)$$

---

### 3. Représentation par arbre pondéré (Aide visuelle)
Pour retrouver facilement la formule en examen, on additionne les produits des probabilités le long de tous les chemins qui mènent à $A$ :

```mermaid
flowchart LR
    O(("Ω")) -->|"0.50"| S1["S₁"]
    O -->|"0.30"| S2["S₂"]
    O -->|"0.20"| S3["S₃"]

    S1 -->|"0.02"| E1["<b>E</b>"]
    S1 -->|"0.98"| Ec1["Eᶜ"]

    S2 -->|"0.04"| E2["<b>E</b>"]
    S2 -->|"0.96"| Ec2["Eᶜ"]

    S3 -->|"0.05"| E3["<b>E</b>"]
    S3 -->|"0.95"| Ec3["Eᶜ"]

    style E1 fill:#ff7f00,stroke:#2a211a,color:#ffffff
    style E2 fill:#ff7f00,stroke:#2a211a,color:#ffffff
    style E3 fill:#ff7f00,stroke:#2a211a,color:#ffffff
```
## 6. Indépendance d'événements

### 1. Intuition et signification
Deux événements sont dits **indépendants** lorsque la réalisation (ou non-réalisation) de l'un n'a aucune influence sur la probabilité de réalisation de l'autre. Autrement dit, savoir que $B$ est réalisé ne change pas la chance que $A$ se produise.

**Exemple intuitif :**
* Événement $A$ : « il pleut à Settat aujourd'hui ».
* Événement $B$ : « obtenir Face lors du lancer d'une pièce équilibrée ».

Le fait qu'il pleuve ne modifie en rien la probabilité d'obtenir Face : les deux événements sont indépendants.

---

### 2. Définition formelle
Soient $A$ et $B$ deux événements d'un espace probabilisé $(\Omega, \mathcal{A}, P)$. On dit que $A$ et $B$ sont **indépendants** si et seulement si :
$$P(A \cap B) = P(A) \times P(B)$$

* **Lien avec la probabilité conditionnelle :** Si $P(B) > 0$, l'indépendance de $A$ et $B$ équivaut à :
  $$P(A \mid B) = P(A)$$
  (et de même, si $P(A) > 0$, $P(B \mid A) = P(B)$).

* **Indépendance mutuelle d'une famille d'événements :** Des événements $A_1, A_2, \dots, A_n$ sont mutuellement indépendants lorsque la probabilité de toute intersection d'entre eux est égale au produit de leurs probabilités :
  $$P\left(\bigcap_{i=1}^{n} A_i\right) = \prod_{i=1}^{n} P(A_i)$$

---

### 3. Vigilance : Indépendance vs Incompatibilité (événements disjoints)
En examen, il ne faut jamais confondre **deux événements indépendants** et **deux événements incompatibles (disjoints)** :

| Critère | Événements indépendants | Événements incompatibles (disjoints) |
| :--- | :--- | :--- |
| **Idée clé** | L'un n'influence pas la probabilité de l'autre | Ils ne peuvent pas se réaliser en même temps |
| **Intersection** | $P(A \cap B) = P(A) \times P(B)$ | $A \cap B = \varnothing \implies P(A \cap B) = 0$ |
| **Exemple** | Lancer deux fois un dé équilibré et observer chaque lancer | Obtenir un nombre pair et un nombre impair sur un seul lancer de dé |

> **Point crucial :** Deux événements de probabilité non nulle ne peuvent pas être à la fois incompatibles et indépendants. En effet, s'ils sont incompatibles, $P(A \cap B) = 0$, alors que s'ils sont indépendants, $P(A \cap B) = P(A)P(B) > 0$.

---

### 4. Utilité avec la formule des probabilités totales
Lorsque les événements considérés sont indépendants, les calculs se simplifient : au lieu de chercher ou d'estimer une probabilité conditionnelle $P(A \mid B_i)$, on remplace directement $P(A \mid B_i)$ par $P(A)$, puisque la réalisation de $B_i$ ne modifie pas la probabilité de $A$ :
$$P(A) = \sum_{i=1}^{n} P(B_i) \times P(A \mid B_i) = \sum_{i=1}^{n} P(B_i) \times P(A) = P(A) \sum_{i=1}^{n} P(B_i) = P(A)$$
    

    ## 4. Probabilités conditionnelles

### 1. Définition et principe
Soient $A$ et $B$ deux événements d'un espace probabilisé $(\Omega, \mathcal{A}, P)$, avec $P(B) > 0$.

La **probabilité conditionnelle** de $A$ sachant $B$, notée $P(A \mid B)$ (ou $P_B(A)$), est la probabilité que l'événement $A$ se réalise lorsqu'on sait que l'événement $B$ est déjà réalisé.

* **Principe fondamental :** Lorsqu'on sait que l'événement $B$ s'est produit, on restreint l'univers des possibles $\Omega$ aux seules issues appartenant à $B$.

---

### 2. Formule mathématique
Pour tout événement $B$ tel que $P(B) > 0$ :
$$P(A \mid B) = \frac{P(A \cap B)}{P(B)}$$

* $A$ : l'événement dont on cherche la probabilité.
* $B$ : l'événement conditionnant (déjà réalisé).
* $A \cap B$ : la réalisation simultanée des événements $A$ et $B$.

#### Conséquences et formules dérivées
* **Probabilité d'une intersection (formule des probabilités composées) :**
  $$P(A \cap B) = P(B) \times P(A \mid B) = P(A) \times P(B \mid A) \quad (\text{si } P(A) > 0 \text{ et } P(B) > 0)$$

* **Cas d'équiprobabilité sur un univers fini :**
  $$P(A \mid B) = \frac{\text{Card}(A \cap B)}{\text{Card}(B)}$$

---

### 3. Exemple d'application : Lancer d'un dé cubique équilibré
On lance un dé cubique équilibré ($\Omega = \{1, 2, 3, 4, 5, 6\}$). On considère les deux événements suivants :
* $A$ : « obtenir le numéro $6$ », soit $A = \{6\}$.
* $B$ : « obtenir un nombre pair », soit $B = \{2, 4, 6\}$.

**Question :** Sachant que le résultat obtenu est un nombre pair, quelle est la probabilité d'avoir obtenu un $6$ ?

#### Résolution
1. **Par raisonnement direct (restriction de l'univers) :**
   Sachant que $B$ est réalisé, les seules issues possibles sont $\{2, 4, 6\}$ ($\text{Card}(B) = 3$). Parmi ces trois issues équiprobables, une seule réalise $A$ (l'issue $6$). Donc :
   $$P(A \mid B) = \frac{1}{3}$$

2. **Par application de la formule :**
   * $A \cap B = \{6\} \cap \{2, 4, 6\} = \{6\}$, d'où $P(A \cap B) = \frac{1}{6}$.
   * $P(B) = \frac{3}{6} = \frac{1}{2}$.
   * Ainsi :
     $$P(A \mid B) = \frac{P(A \cap B)}{P(B)} = \frac{1/6}{3/6} = \mathbf{\frac{1}{3}}$$

> **À retenir pour l'examen :** Une probabilité simple $P(A)$ se calcule par rapport à l'univers global $\Omega$, tandis qu'une probabilité conditionnelle $P(A \mid B)$ se calcule en prenant l'événement connu $B$ comme nouvel univers de référence.

# 2025_printf

Réimplémentation de la fonction `dprintf` de la bibliothèque standard C, réalisée dans le cadre du **Projet 1 – Printf** (E89 2025 B1).

---

## 📋 Description

Ce projet consiste à implémenter la fonction suivante :

```c
int stu_dprintf(int fd, const char *pattern, ...);
```

Elle se comporte comme `dprintf` de la bibliothèque standard : elle écrit sur le descripteur de fichier `fd` selon le pattern fourni, et renvoie le nombre de caractères écrits.

### Formats supportés

| Format | Description |
|--------|-------------|
| `%c` | Caractère individuel |
| `%s` | Chaîne de caractères |
| `%d` | Entier en base 10 |
| `%p` | Pointeur en base 16 |
| `%x` | Entier en base 16 |
| `%b` | Entier en binaire |
| `%o` | Entier en base 8 |
| `%%` | Symbole `%` |

Le modificateur `+` est également implémenté pour les entiers (affiche le signe pour les positifs).

---

## 🛠️ Compilation

```bash
make        # compile la bibliothèque et les tests
make clean  # supprime les fichiers objets
make fclean # supprime tout (objets + binaires)
make re     # recompile entièrement
```

### Binaires produits

- `printf.a` — bibliothèque statique
- `ut.out` — exécutable de tests unitaires (Criterion)

---

## 📁 Structure du projet

```
.
├── Makefile
├── src/        # fichiers sources (.c)
├── include/    # headers (.h)
└── test/       # tests unitaires Criterion (.c)
```

---

## ✅ Exemple d'utilisation

```c
int n;
char *str;

n = stu_dprintf(1, "%d\n", 12);
stu_dprintf(2, "bytes printed %d\n", n);
stu_dprintf(1, "%+d\n", 56);
str = NULL;
stu_dprintf(1, "addr is %p\n", str);
str = strdup("LUIGI");
stu_dprintf(1, "addr is %p and str %s\n", str, str);
```

Sortie :
```
12
+56
addr is (null)
addr is 0x45654565 and str LUIGI
bytes printed 3
```

---

## ⚙️ Fonctions autorisées

`write`, `malloc`, `free`, `va_start`, `va_arg`, `va_end`

> Toute fonction non listée ci-dessus est interdite.

---

## 💻 Environnement de développement

Projet entièrement développé en **terminal** :
- Éditeur : **Neovim**
- Versionnage : **Git** (commandes CLI)
- Compilation : **GCC / Make**
- Tests : **Criterion**

---

## 👤 Auteur

**Adam Ferreira-Matias** — [@Adam-Ferreira-Matias](https://github.com/Adam-Ferreira-Matias)

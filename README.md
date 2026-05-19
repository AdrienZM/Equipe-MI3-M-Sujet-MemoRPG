# Equipe-MI3-M-Sujet-MemoRPG
Ce projet est un jeu de société interactif développé en C. Les joueurs explorent un plateau de $5 \times 5$ cases rempli de monstres, de trésors et d'artefacts anciens. L'objectif est de trouver son arme antique et un trésor pour remporter la victoire.
Le jeu se joue de 1 à 4 joueurs. Chaque joueur commence à une position spécifique sur les bords du plateau. Le centre du plateau est initialement caché et contient :

**Monstres** : Basilic🦎, Zombie🧟, Troll👹 et Harpie🐦 (nécessitent une arme spécifique pour être vaincus: Le Basilic est battu par le bouclier🛡  , le zombie par la torche🔥, le troll par la hache🪓 et l'Harpie par l'arc🏹).

**Objets** : Coffres au trésor et Armes Antiques.

**Événements** : Totems de transmutation🔁(pour échanger des cases) et Portails de téléportation🌀.

**Condition de victoire**
Pour gagner, un joueur doit posséder :

Au moins 1 Coffre au trésor💰.

Son Arme Antique personnelle, c'est à dire, le baton🪄 pour le mage🧙, l'arc🏹 pour l'elfe🧝, l'épée⚔   pour le prince🤴 ainsi que la lampe🪔 pour le génie🧞.

**Installation et Compilation**
### Prérequis
* Un compilateur C (`gcc`).
* L'outil `make` (optionnel mais recommandé).

### Compilation
Utilisez le **Makefile** fourni pour compiler le projet simplement :
```bash
make
```
ou
```bash
make all
```
Pour lancer le jeu : 
```bash
./JeuAventure
```
**Autres commandes**

Nettoyer les fichiers objets : 
```bash
make clean
```
Nettoyage total (Objets, Executable, Historique) : 
```bash
make fclean
```
Tout recompiler : 
```bash
make re
```

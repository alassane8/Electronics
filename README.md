# Electronics

Dépôt personnel dédié à l'**entraînement sur Arduino** avec [PlatformIO](https://platformio.org/).
Chaque dossier correspond à un mini-projet ou à un exercice pour progresser pas à pas.

## Objectif

Apprendre et pratiquer :

- la programmation de microcontrôleurs (Arduino Uno, Nano, ESP32…) ;
- la lecture de capteurs et le pilotage d'actionneurs ;
- l'organisation propre d'un projet embarqué sous PlatformIO.

## Prérequis

- [Visual Studio Code](https://code.visualstudio.com/)
- L'extension [PlatformIO IDE](https://platformio.org/install/ide?install=vscode)
- Une carte Arduino et un câble USB

## Utilisation

```bash
# Cloner le dépôt
git clone https://github.com/<ton-pseudo>/<ton-repo>.git
cd <ton-repo>

# Se placer dans un projet
cd <nom-du-projet>

# Compiler
pio run

# Téléverser sur la carte       
pio run --target upload

# Ouvrir le moniteur série
pio device monitor
```

## Organisation

```
.
├── projet-01-blink/        # Premier programme : faire clignoter une LED
├── projet-02-bouton/       # Lecture d'un bouton poussoir
├── projet-03-capteur/      # Utilisation d'un capteur
└── README.md
```

Chaque projet contient son propre fichier `platformio.ini` avec la configuration de la carte.

## Ressources

- [Documentation PlatformIO](https://docs.platformio.org/)
- [Référence Arduino](https://www.arduino.cc/reference/fr/)

## Licence

Projet personnel à but d'apprentissage — libre d'utilisation.
#include <iostream>

#include "warrior.h"
#include "mage.h"
#include "archer.h"

#include "sword.h"
#include "spellbook.h"
#include "bow.h"

#include "door.h"
#include "Utils.h"

int main() {
    //Compteur avant création de fighters
    std::cout << "Number of Fighters: " << Fighter::GetCount() << std::endl;

    {
        // Créer les armes (une Sword, un SpellBook, un Bow)
        Sword hammer("Mjolnir", 10, 5, "Uru");
        SpellBook book("Pandora's Book", 12, 3, "Ice", 2);
        Bow bow("Hawkeye's Bow", 8, 5, "Recurve bow", 7);

        //Créer au moins 3 combattants de types différents, chacun équipe de l'arme adaptée
        Warrior warrior("Abdelrahman", 100, 3, &hammer, 5, "Avengers assemble !");
        Mage mage("Ikram", 70, 3, &book, 10);
        Archer archer("Rahma", 90, 3, &bow, 7);

        //Ajouter des skills a chacun
        warrior.AddSkill("Charge", 10);
        warrior.AddSkill("Shield Up", 5);

        mage.AddSkill("Incendio", 15);
        mage.AddSkill("Expelliarmus", 8);

        archer.AddSkill("Assassin Shot", 12);

        //Les stocker dans un tableau de pointeurs
        Fighter* fighters[3] = { &warrior, &mage, &archer };

        for (int i = 0; i < 3; i++) {
            fighters[i]->DisplayStatus();
            std::cout << std::endl;
        }

        //et faire attaquer chacun en boucle
        for (int i = 0; i < 3; i++) {
            fighters[i]->Attack();
        }

        std::cout << std::endl;

        // Créer au moins une Door
        Door door("Erised Door", 60);

        // et la faire attaquer par les combattants
        while (IsOperational(door)) {
            for (int i = 0; i < 3; i++) {
                fighters[i]->Attack();

                if (!IsOperational(door))
                    break;

                if (fighters[i] == &warrior)
                    door.TakeDamage(hammer.GetDamage());
                else if (fighters[i] == &mage)
                    door.TakeDamage(book.GetDamage());
                else if (fighters[i] == &archer)
                    door.TakeDamage(bow.GetDamage());
            }

            std::cout << "Door HP: " << door.GetHitPoints() << std::endl;
        }
        std::cout << "The door has been destroyed." << std::endl;

        //Utiliser la fonction template IsOperational sur un Fighter, une Weapon ET une Door
        std::cout << "Is Warrior operational? " << IsOperational(warrior) << std::endl;
        std::cout << "Is Sword operational? " << IsOperational(hammer) << std::endl;
        std::cout << "Is Door operational? " << IsOperational(door) << std::endl;

        std::cout << std::endl;

        //Copier un combattant (deep)
        Warrior copyWarrior(warrior);
        copyWarrior.DisplayStatus();

        std::cout << std::endl;

        // Afficher le compteur d'instances avant la libération de la mémoire
        std::cout << "Number of Fighters: " << Fighter::GetCount() << std::endl;

    }
    //Afficher le compteur d'instances après libération de la mémoire
    std::cout << "Number of Fighters: " << Fighter::GetCount() << std::endl;

    return 0;
}


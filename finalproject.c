#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

// Structure Definitions
typedef struct {
    char nomdefichier[30];
    int taillenebloc;
    int tailleenri;
    int adressdupremierB;
    int modeDG;
    int modDI;
} metaD;

typedef struct {
    int mat;
    char nomdetud[30];
    char prenomdetud[30];
    char filiere[30];
    char section[30];
    float moyenne;
} etudiant;

typedef struct {
    int facteurdeB;
    etudiant etudiant[20];
    metaD metaD;
    int adressdeB;
} bloc;
typedef struct {
    int facteurdeB;
    etudiant etudiant[20];
    metaD metaD;
    int adressdeB;
    int next;
} blocChainee;

typedef struct {
    int adress;
    float plein;
} allocation;

void intializastionchine(char filename[20], int taille, int facteurdeB) {


    blocChainee Buffer;
    FILE* ms = fopen(filename, "wb+");
    rewind(ms);
    if (ms == NULL) {
        perror("Error opening file");
        return; // Exit the function if the file couldn't be opened
    }
    // File opened successfully
    printf("File '%s' opened successfully in rb+ mode.\n", filename);
    Buffer.adressdeB = 0;
    Buffer.facteurdeB = 20;
    Buffer.metaD.adressdupremierB = 0;
    strcpy(Buffer.metaD.nomdefichier, "tableau");
    Buffer.metaD.tailleenri = 20;
    Buffer.metaD.taillenebloc = 1;
    Buffer.metaD.modeDG = 0;
    void clearInputBuffer();
    Buffer.metaD.modDI = 1;
    Buffer.etudiant[0].mat = 0;
    Buffer.next = -1;
    strcpy(Buffer.etudiant[0].nomdetud, "nothing");
    Buffer.etudiant[0].moyenne = 20.0;
    strcpy(Buffer.etudiant[0].filiere, "nothing");
    strcpy(Buffer.etudiant[0].prenomdetud, "nothing");
    strcpy(Buffer.etudiant[0].section, "nothing");
    int i = 1;
    while (i < facteurdeB) {
        Buffer.etudiant[i].mat = i;
        strcpy(Buffer.etudiant[i].nomdetud, "nothing");
        Buffer.etudiant[i].moyenne = 0;
        strcpy(Buffer.etudiant[i].filiere, "nothing");
        strcpy(Buffer.etudiant[i].prenomdetud, "nothing");
        strcpy(Buffer.etudiant[i].section, "nothing");
        void clearInputBuffer();
        i++;
    }

    fwrite(&Buffer, sizeof(Buffer), 1, ms);






    fclose(ms);


    return;








}
void clearBuffer() {
    int c;
    // Read and discard characters until newline or EOF
    while ((c = getchar()) != '\n' && c != EOF) {
        // Do nothing, just consume the characters
    }
}

// Function to initialize the file
void intializastion(char filename[20], int taille, int facteurdeB) {


    bloc Buffer;
    FILE* ms = fopen(filename, "wb+");
    rewind(ms);
    if (ms == NULL) {
        perror("Error opening file");
        return; // Exit the function if the file couldn't be opened
    }
    // File opened successfully
    printf("File '%s' opened successfully in rb+ mode.\n", filename);
    Buffer.adressdeB = 0;
    Buffer.facteurdeB = 20;
    Buffer.metaD.adressdupremierB = 0;
    strcpy(Buffer.metaD.nomdefichier, "tableau");
    Buffer.metaD.tailleenri = 20;
    Buffer.metaD.taillenebloc = 1;
    Buffer.metaD.modeDG = 0;
    void clearInputBuffer();
    Buffer.metaD.modDI = 1;
    Buffer.etudiant[0].mat = 0;
    strcpy(Buffer.etudiant[0].nomdetud, "nothing");
    Buffer.etudiant[0].moyenne = 20.0;
    strcpy(Buffer.etudiant[0].filiere, "nothing");
    strcpy(Buffer.etudiant[0].prenomdetud, "nothing");
    strcpy(Buffer.etudiant[0].section, "nothing");
    int i = 1;
    while (i < facteurdeB) {
        Buffer.etudiant[i].mat = i;
        strcpy(Buffer.etudiant[i].nomdetud, "nothing");
        Buffer.etudiant[i].moyenne = 0;
        strcpy(Buffer.etudiant[i].filiere, "nothing");
        strcpy(Buffer.etudiant[i].prenomdetud, "nothing");
        strcpy(Buffer.etudiant[i].section, "nothing");
        void clearInputBuffer();
        i++;
    }

    fwrite(&Buffer, sizeof(Buffer), 1, ms);






    fclose(ms);


    return;








}

// Function to check configuration
bool configuer(FILE* ms, char name[50]) {
    rewind(ms);
    bloc buffer;
    int j = 1;

    while (j < 20) {
        fread(&buffer, sizeof(buffer), 1, ms);
        if (strcmp(buffer.metaD.nomdefichier, name) == 0) { // Use strcmp for string comparison
            printf("Error: Name '%s' is already in use.\n", name);
            return false;
        }
        j++;
    }
    return true;
}

// Function to search for a place in the allocation table
int recherchplace(allocation tabledallocation[20], int numdebloc) {
    int adressdepremierbloc;
    int i = 1;

    while (i < 20) {
        if (tabledallocation[i].plein <= 0) {
            int k = i;
            int cc = 1;
            adressdepremierbloc = tabledallocation[i].adress;

            while (tabledallocation[k].plein <= 0 && cc < numdebloc) {
                k++;
                cc++;
            }

            if (cc >= numdebloc) {
                return adressdepremierbloc;
            }
        }
        i++;
    }

    printf("There is no place, sorry.\n");
    return -1;
}
void ajouteretudiant(FILE* ms, allocation table[20], char nomdeficier[30]) {
    bloc buffer; // Use bloc type without "next"
    int nombreE = -1;
    allocation temp[20];
    int adress = RechercheFichier(nomdeficier, ms);

    if (adress == -1) {
        printf("File not found: %s\n", nomdeficier);
        return;
    }
    rewind(ms);

    // Copy table information into temp and find `nombreE`
    for (int i = 0; i < 20; i++) {
        if (adress == table[i].adress) {
            nombreE = table[i].plein;
        }
        temp[i] = table[i];
    }

        // Handle the case where the current block is not full
        int j = nombreE + 1; // Next free slot in the block
        fseek(ms, adress * sizeof(buffer), SEEK_SET);

        printf("Enter the details of student %d:\n", j + 1);

        printf("  Name: ");
        fgets(buffer.etudiant[j].nomdetud, sizeof(buffer.etudiant[j].nomdetud), stdin);
        buffer.etudiant[j].nomdetud[strcspn(buffer.etudiant[j].nomdetud, "\n")] = '\0';
        clearBuffer();

        printf("  Surname: ");
        fgets(buffer.etudiant[j].prenomdetud, sizeof(buffer.etudiant[j].prenomdetud), stdin);
        buffer.etudiant[j].prenomdetud[strcspn(buffer.etudiant[j].prenomdetud, "\n")] = '\0';

        printf("  Matricule: ");
        scanf("%d", &buffer.etudiant[j].mat);
        
        getchar(); // Consume the leftover newline character

        printf("  Filiere: ");
        fgets(buffer.etudiant[j].filiere, sizeof(buffer.etudiant[j].filiere), stdin);
        buffer.etudiant[j].filiere[strcspn(buffer.etudiant[j].filiere, "\n")] = '\0';

        printf("  Section: ");
        fgets(buffer.etudiant[j].section, sizeof(buffer.etudiant[j].section), stdin);
        buffer.etudiant[j].section[strcspn(buffer.etudiant[j].section, "\n")] = '\0';
        
        printf("  General mark: ");
        scanf("%f", &buffer.etudiant[j].moyenne);
        getchar(); // Consume the leftover newline character

        // Update the table and write the block back to the file
        table[adress].plein = j + 1;
        fwrite(&buffer, sizeof(buffer), 1, ms);
    }


    void ajouterFichier(FILE* ms, allocation tableAlloc[20], char fileName[30], int numStudents) {
    bloc buffer;
    int blockFactor = 20; // Assume each block can hold 20 students
    // Calculate the number of blocks required
    int numBlocks = (numStudents + blockFactor - 1) / blockFactor;

    // Step 1: Search for available contiguous blocks
    int startBlock = recherchplace(tableAlloc, numBlocks);
    if (startBlock == -1) {
        printf("Error: Not enough contiguous blocks available.\n");
        return;
    }

    // Step 2: Populate metadata and write students into memory
    int i = 0; // Counter for blocks
    int remainingStudents = numStudents;

    while (i < numBlocks) {
        int currentBlock = startBlock + i;

        // Initialize block metadata
        buffer.adressdeB = currentBlock;
        printf("l'addresse de ce bloc est %d\n", buffer.adressdeB); // Correct
        buffer.metaD.adressdupremierB = startBlock;
        buffer.metaD.taillenebloc = numBlocks;
        buffer.metaD.tailleenri = numStudents; // Total number of students in the file
        strcpy(buffer.metaD.nomdefichier, fileName);

        // Write students into the block
        int j = 0; // Counter for students within the block
        while (j < blockFactor && remainingStudents > 0) {
            printf("Enter information for student %d:\n", (numStudents - remainingStudents + 1));

            printf("  Name: ");
            fgets(buffer.etudiant[j].nomdetud, sizeof(buffer.etudiant[j].nomdetud), stdin);
            buffer.etudiant[j].nomdetud[strcspn(buffer.etudiant[j].nomdetud, "\n")] = '\0'; // Remove newline
            getchar(); // Consume the leftover newline character
            clearBuffer();
            printf("  Surname: ");
            fgets(buffer.etudiant[j].prenomdetud, sizeof(buffer.etudiant[j].prenomdetud), stdin);
            buffer.etudiant[j].prenomdetud[strcspn(buffer.etudiant[j].prenomdetud, "\n")] = '\0';

            printf("  Matricule: ");
            scanf("%d", &buffer.etudiant[j].mat);
            getchar(); // Consume the leftover newline character

            printf("  Filiere: ");
            fgets(buffer.etudiant[j].filiere, sizeof(buffer.etudiant[j].filiere), stdin);
            buffer.etudiant[j].filiere[strcspn(buffer.etudiant[j].filiere, "\n")] = '\0';

            printf("  Section: ");
            fgets(buffer.etudiant[j].section, sizeof(buffer.etudiant[j].section), stdin);
            buffer.etudiant[j].section[strcspn(buffer.etudiant[j].section, "\n")] = '\0';

            printf("  General mark: ");
            scanf("%f", &buffer.etudiant[j].moyenne);
            getchar(); // Consume the leftover newline character

            remainingStudents--;
            j++;
        }
        buffer.facteurdeB = j;
        printf("le nombre d'etudiant de ce bloc est %d\n", buffer.facteurdeB); // Correct
        // Update block metadata
        tableAlloc[currentBlock].plein = j; // Set the number of students in this block

        // Write the block to memory
        rewind(ms);
        fseek(ms, currentBlock * sizeof(buffer), SEEK_SET);
        fwrite(&buffer, sizeof(buffer), 1, ms);


        i++;
    }

    printf("File '%s' added successfully with %d students across %d blocks.\n", fileName, numStudents, numBlocks);
}

int RechercheFichier(char nomduf[50], FILE* ms) {
    bloc buffer;
    int b = 0; // To stop the loop once the file is found
    int i = 0; // Start from the first block
    fseek(ms, 0, SEEK_SET);
    while (i < 20 && b == 0) { // Loop through the blocks
        fread(&buffer, sizeof(buffer), 1, ms);
        if (strcmp(nomduf, buffer.metaD.nomdefichier) == 0) {
            // File found
            printf("Le fichier existe!\n");
            b = 1;
            return buffer.metaD.adressdupremierB; // Return the address of the first block of the file
        }
        i++;
    }

    if (b == 0) {
        printf("Le fichier n'existe pas!\n");
        return -1; // File not found
    }
}

void RenomerFichier(FILE* ms, char nomduf[30], char nvnom[30]) {
    int addfirstB = RechercheFichier(nomduf, ms);

    if (addfirstB == -1) { // File doesn't exist
        printf("Ce fichier n'existe pas!\n");
        return;
    }

    bloc buffer;

    // Access the first block of the file
    fseek(ms, addfirstB * sizeof(buffer), SEEK_SET);
    fread(&buffer, sizeof(buffer), 1, ms);

    int numBlocks = buffer.metaD.taillenebloc;
    int i = 0;

    while (i < numBlocks) { // Update metadata for all blocks
        if (addfirstB + i >= 20) { // Prevent out-of-bounds access
            break;
        }

        strcpy(buffer.metaD.nomdefichier, nvnom); // Update file name
        fseek(ms, (-1) * sizeof(buffer), SEEK_CUR); // Move back to overwrite the block
        fwrite(&buffer, sizeof(buffer), 1, ms); // Write updated block

        // Move to the next block
        if (i + 1 < numBlocks) { // Read the next block if there's one left
            fread(&buffer, sizeof(buffer), 1, ms);
        }
        i++;
    }

    printf("Nom du fichier mis � jour avec succ�s!\n");
}

void SupprimerFichier(FILE* ms, char nomduf[50], allocation all[20]) {
    //voir si le fichier existe
    int addpremB = RechercheFichier(nomduf, ms);//addresse du premier bloc
    if (addpremB == -1) {
        printf("ce fichier n'existe pas!");
    }
    else {//le fichier existe
        bloc buffer;
        rewind(ms);
        fseek(ms, addpremB * sizeof(buffer), SEEK_SET);//access our file's first bloc
        fread(&buffer, sizeof(buffer), 1, ms);
        int numBlocks = buffer.metaD.taillenebloc;
        int i = 0;
        while (i < numBlocks) {//declarer les bloc du fichier comme etant vide
            int currentBlock = addpremB + i; // Calculate the current block address

            // Check if we're still within the range of the valid memory blocks
            if (currentBlock >= 20) {
                printf("Erreur: D�passement des blocs du syst�me m�moire.\n");
                return;
            }
            all[currentBlock].plein = 0;
            i++;
        }
        printf("Fichier '%s' supprim� avec succ�s.\n", nomduf);
    }
}

//affichage d'un fichier

void afficherEtudiantsFichier(FILE* ms, char nomduf[50]) {
    int addpremB = RechercheFichier(nomduf, ms); // Get the address of the first block

    if (addpremB == -1) {
        printf("Erreur: Le fichier '%s' n'existe pas.\n", nomduf);
        return;
    }

    bloc buffer;
    // Go to the first block of the file
    fseek(ms, addpremB * sizeof(buffer), SEEK_SET);
    fread(&buffer, sizeof(buffer), 1, ms);

    int numBlocks = buffer.metaD.taillenebloc;
    printf("Affichage des �tudiants du fichier '%s':\n", nomduf);
    int i = 0;
    while (i < numBlocks) {
        // Move to the correct block
        if (i > 0) {
            fseek(ms, (addpremB + i) * sizeof(buffer), SEEK_SET);
            fread(&buffer, sizeof(buffer), 1, ms);
        }

        // Iterate through the students in the block
        int j = 0;
        while (j < buffer.facteurdeB) {
            etudiant et = buffer.etudiant[j];
            if (et.mat > 0 && strcmp(et.nomdetud, "nothing") != 0) {
                printf("Matricule: %d\n", et.mat);
                printf("Nom: %s\n", et.nomdetud);
                printf("Pr�nom: %s\n", et.prenomdetud);
                printf("Fili�re: %s\n", et.filiere);
                printf("Section: %s\n", et.section);
                printf("Moyenne: %.2f\n", et.moyenne);
                printf("-------------------------\n");
            }
            j++;
        }
        i++;
    }
    return;
}

//recherche un etudiant 

typedef struct {
    int blocAddress;
    int studentIndex;
} SearchResult;

SearchResult RechercheEtudiant(FILE* ms, char nomdefichier[30], int id, allocation allo[20]) {
    int addB = RechercheFichier(nomdefichier, ms);
    if (addB == -1) {
        printf("le fichier n'existe pas !");
        SearchResult result;
        result.blocAddress = -1;
        result.studentIndex = -1;
        return result;
    }
    //le fichier existe
    bloc buffer;
    fseek(ms, addB * sizeof(buffer), SEEK_SET);
    fread(&buffer, sizeof(buffer), 1, ms);
    int blocnbr = buffer.metaD.taillenebloc;
    int i = 0;
    while (i < blocnbr) {
        int j = allo[addB + i].plein;
        int k = 0;
        fseek(ms, (addB + i) * sizeof(buffer), SEEK_SET);
        fread(&buffer, sizeof(buffer), 1, ms);
        while (k < j) {
            if (id == buffer.etudiant[k].mat) {
                printf("cet etudiant existe!");
                SearchResult result;
                result.blocAddress = allo[addB + i].adress;
                result.studentIndex = k + 1;
                printf("bloc address de cet etudiant %d", result.blocAddress);
                printf("cet etudiant est dans la position %d", result.studentIndex);
                return result;
            }
            k++;
        }
        i++;
    }
    SearchResult result;
    result.blocAddress = -1;
    result.studentIndex = -1;
    return result;
}

//suppression d'un etudiant
void SupprimeEtudiant(FILE* ms, char nomdefichier[30], allocation allo[20], int id) {
    //voir si ce fichier existe
    //V�rifier si le fichier existe
    int addB = RechercheFichier(nomdefichier, ms);
    if (addB == -1) {  // Use comparison operator '==' instead of assignment '='
        printf("Le fichier n'existe pas !\n");
        return;
    }

    // V�rifier si l'�tudiant existe
    SearchResult result = RechercheEtudiant(ms, nomdefichier, id, allo);
    if (result.blocAddress == -1 || result.studentIndex == -1) {  // Use comparison operator '==' instead of '='
        printf("Un �tudiant avec cet ID n'existe pas !\n");
        return;
    }

    // Fichier existe et �tudiant existe, on peut proc�der � la suppression
    int blocAddress = result.blocAddress;
    int studentIndex = result.studentIndex;

    // Mettre � jour la table d'allocation
    allo[blocAddress].plein -= 1;  // Decrease the number of students in the block

    // Lire le bloc pour le modifier
    bloc buffer;
    fseek(ms, blocAddress * sizeof(buffer), SEEK_SET);
    fread(&buffer, sizeof(buffer), 1, ms);

    // D�placer les �tudiants apr�s celui � supprimer
    int i = studentIndex;
    while (i < buffer.facteurdeB - 1) {
        buffer.etudiant[i] = buffer.etudiant[i + 1];  // Shift students forward
        i++;
    }

    // Mettre � jour le facteur de bloc et les m�tadonn�es
    buffer.facteurdeB -= 1;  // Reduce the number of students in the block
    if (buffer.metaD.tailleenri % 20 == 1) {
        buffer.metaD.tailleenri -= 1;  // Reduce total student count in the metadata
        buffer.metaD.taillenebloc -= 1;  // Reduce block size if needed
    }
    buffer.metaD.tailleenri -= 1;
    // �crire les modifications dans le fichier pour ce bloc
    fseek(ms, blocAddress * sizeof(buffer), SEEK_SET);
    fwrite(&buffer, sizeof(buffer), 1, ms);

    // Si le bloc pr�c�dent a encore de la place, d�placer l'�tudiant
    int nextBloc = blocAddress + 1;  // Next block for overflow
    if (nextBloc < 20 && buffer.facteurdeB < 20) {
        fseek(ms, nextBloc * sizeof(buffer), SEEK_SET);
        fread(&buffer, sizeof(buffer), 1, ms);
        // Move the first student from the next block to fill the current block
        buffer.etudiant[buffer.facteurdeB] = buffer.etudiant[0];
        buffer.facteurdeB++;
        buffer.metaD.tailleenri++;


        // Write back the updated block data
        fseek(ms, nextBloc * sizeof(buffer), SEEK_SET);
        fwrite(&buffer, sizeof(buffer), 1, ms);
    }

    // Mettre � jour les m�tadonn�es pour tous les blocs dans le fichier
    fseek(ms, 0, SEEK_SET);  // Go to the start of the file for the metadata
    int totalBlocks = 0;  // Total blocks
    while (fread(&buffer, sizeof(buffer), 1, ms)) {
        totalBlocks++;
        // Update the global metadata as needed
        buffer.metaD.tailleenri = allo[totalBlocks - 1].plein;
        buffer.metaD.taillenebloc = buffer.facteurdeB;
        fseek(ms, totalBlocks * sizeof(buffer), SEEK_SET);
        fwrite(&buffer, sizeof(buffer), 1, ms);
    }

    // Confirmation
    printf("L'�tudiant a �t� supprim� avec succ�s !\n");
}




int main() {




    printf("Salut! \n ");
    printf("Bienvenue dans notre programme de gestion de fichiers! \n");
    int continueProgram = 1;
    while (continueProgram) {
        int taille = 20;
        int facteurdeB = 20;
        printf("Veuillez choisir l'organisation qui vous convient: \n 0- initialisation de prgrm (il faut la choisir la premiere si c votre premier fois si non\n utilise cette fonction pour formatter votre memoire secondaire) \n 1- Organisation sequentielle Contigue \n 2- Organisation sequentielle Chainee \n 3- afficher stockage\n( choisissez 0 ou 1 ou 2 ou 3 )\n");
        int org;
        scanf("%d", &org);
        clearBuffer();
        if (org == 0) {
            int taille = 20;
            int facteurdeB = 20;
            intializastion("projet.dat", taille, facteurdeB);


            // Initialisation
            intializastionchine("MS.dat", taille, facteurdeB);   
          


        }
        if (org == 1) {
           FILE* ms = fopen("projet.dat", "rb+");

            bloc buffer;

            int choix = 0;

            allocation tabledeA[20];






            rewind(ms);
            fread(&buffer, sizeof(buffer), 1, ms);
            int m = 0;
            while (m < 20) {
                tabledeA[m].adress = buffer.etudiant[m].mat;
                tabledeA[m].plein = buffer.etudiant[m].moyenne;
                m++;
            }
            rewind(ms);
            printf("Vous avez choisi l'organisation sequentielle contigue! \n");
            printf("Veuillez choisir le mode d'organisation Interne qui vous convient: \n 1- Organisation Ordonnees \n 2- Organisation Non-Ordonnees \n ( choisissez 1 ou 2 )\n");
            int mode;
            scanf("%d", &mode);
            if (mode == 1) {
                // dans ce cas on est dans l'org contigue ordonnee !!
                printf("Vous avez choisi l'organisation ordonnee! \n");
                printf("Voulais vous : 1- Ajouter un fichier \n 2- Rechercher un fichier \n 3- Renomer un fichier \n 4- Supprimer un fichier \n 5- Ajouter un record \n 6- Rechercher un record \n 7- Supprimer un record \n");
                int choix;
                scanf("%d", &choix);
                clearBuffer();
                switch (choix) {
                case 1:
                    printf("Vous avez choisi d'jouter un fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    char name[30];
                    scanf("%s", name);
                    printf("Entrer le nombre d'etudiants: \n");
                    clearBuffer();

                    int nbEtudiant = 0;
                    scanf("%d", &nbEtudiant);
                    ajouterFichier(ms, tabledeA, name, nbEtudiant);
               

                    rewind(ms);
                    int d = 0;
                    while (d < 20) {
                        buffer.etudiant[d].mat = tabledeA[d].adress;
                        buffer.etudiant[d].moyenne = tabledeA[d].plein;
                        d++;
                    }
                    fwrite(&buffer, sizeof(buffer), 1, ms);
                    rewind(ms);
                    fread(&buffer, sizeof(buffer), 1, ms);
                    int m = 0;
                    while (m < 3) {
                        tabledeA[m].adress = buffer.etudiant[m].mat;
                        tabledeA[m].plein = buffer.etudiant[m].moyenne;
                        printf("adress %d\n", tabledeA[m].adress);
                        printf("adress %f\n", tabledeA[m].plein);
                        m++;
                    }
                    break;
                case 2:
                    printf("Vous avez choisi la recherche de fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    //char name[20];
                    scanf("%s", name);
                    clearBuffer();
                    RechercheFichier(name, ms);
                    break;
                case 3:
                    printf("Vous avez choisi de renomer un fichier! \n");
                    printf("Entrer le nom de fichier a renomer: \n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le nouveau nom: \n");
                    clearBuffer();
                    char newName[20];
                    scanf("%s", newName);
                    clearBuffer();
                    RenomerFichier(ms, name, newName);
                    break;
                case 4:
                    printf("Vous avez choisi de supprimer un fichier! \n");
                    printf("Entrer le nom de fichier a supprimer: \n");
                    //char name[20];
                    scanf("%s", name);

                    SupprimerFichier(ms, name, tabledeA);
                    rewind(ms);
                    d = 0;
                    while (d < 20) {
                        buffer.etudiant[d].mat = tabledeA[d].adress;
                        buffer.etudiant[d].moyenne = tabledeA[d].plein;
                        d++;
                    }
                    fwrite(&buffer, sizeof(buffer), 1, ms);
                    rewind(ms);
                    fread(&buffer, sizeof(buffer), 1, ms);
                    m = 0;
                    while (m < 3) {
                        tabledeA[m].adress = buffer.etudiant[m].mat;
                        tabledeA[m].plein = buffer.etudiant[m].moyenne;
                        printf("adress %d\n", tabledeA[m].adress);
                        printf("adress %f\n", tabledeA[m].plein);
                        m++;
                    }
                    break;
                case 5:
                    printf("Vous avez choisi d'ajouter un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez ajouter l'etudiant:\n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    ajouteretudiant(ms, tabledeA, name);
                    break;
                case 6:
                    printf("Vous avez choisi de rechercher un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez rechercher l'etudiant:\n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    int mat;
                    scanf("%d", &mat);
                    RechercheEtudiant(ms, name, mat, tabledeA);
                    break;
                case 7:
                    printf("Vous avez choisi de supprimer un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez supprimer l'etudiant: \n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    //int mat;
                    scanf("%d", &mat);
                    SupprimeEtudiant(ms, name, tabledeA, mat);

                    rewind(ms);
                    d = 0;
                    while (d < 20) {
                        buffer.etudiant[d].mat = tabledeA[d].adress;
                        buffer.etudiant[d].moyenne = tabledeA[d].plein;
                        d++;
                    }
                    fwrite(&buffer, sizeof(buffer), 1, ms);
                    rewind(ms);
                    fread(&buffer, sizeof(buffer), 1, ms);
                    m = 0;
                    while (m < 3) {
                        tabledeA[m].adress = buffer.etudiant[m].mat;
                        tabledeA[m].plein = buffer.etudiant[m].moyenne;
                        printf("adress %d\n", tabledeA[m].adress);
                        printf("adress %f\n", tabledeA[m].plein);
                        m++;
                    }
                    break;
                }
            }
            else if (mode == 2)
            {
                printf("Vous avez choisi l'organisation non ordonnee! \n");
                printf("Voulais vous : 1- Ajouter un fichier \n 2- Rechercher un fichier \n 3- Renomer un fichier \n 4- Supprimer un fichier \n 5- Ajouter un record \n 6- Rechercher un record \n 7- Supprimer un record \n");
                int choix;
                scanf("%d", &choix);
                switch (choix) {
                case 1:
                    printf("Vous avez choisi d'jouter un fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    char name[30];
                    scanf("%s", name);
                    printf("Entrer le nombre d'etudiants: \n");
                    int nbEtudiant = 0;
                    scanf("%d", &nbEtudiant);
                    ajouterFichier(ms, tabledeA, name, nbEtudiant);
                    rewind(ms);
                    int d = 0;
                    while (d < 20) {
                        buffer.etudiant[d].mat = tabledeA[d].adress;
                        buffer.etudiant[d].moyenne = tabledeA[d].plein;
                        d++;
                    }
                    fwrite(&buffer, sizeof(buffer), 1, ms);
                    rewind(ms);
                    fread(&buffer, sizeof(buffer), 1, ms);
                    m = 0;
                    while (m < 3) {
                        tabledeA[m].adress = buffer.etudiant[m].mat;
                        tabledeA[m].plein = buffer.etudiant[m].moyenne;
                        printf("adress %d\n", tabledeA[m].adress);
                        printf("adress %f\n", tabledeA[m].plein);
                        m++;
                    }
                    break;
                case 2:
                    printf("Vous avez choisi la recherche de fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    //char name[20];
                    scanf("%s", name);
                    RechercheFichier(name, ms);
                    break;
                case 3:
                    printf("Vous avez choisi de renomer un fichier! \n");
                    printf("Entrer le nom de fichier a renomer: \n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le nouveau nom: \n");
                    char newName[20];
                    scanf("%s", newName);
                    RenomerFichier(ms, name, newName);
                    break;
                case 4:
                    printf("Vous avez choisi de supprimer un fichier! \n");
                    printf("Entrer le nom de fichier a supprimer: \n");
                    //char name[20];
                    scanf("%s", name);
                    SupprimerFichier(ms, name, tabledeA);
                    rewind(ms);
                    d = 0;
                    while (d < 20) {
                        buffer.etudiant[d].mat = tabledeA[d].adress;
                        buffer.etudiant[d].moyenne = tabledeA[d].plein;
                        d++;
                    }
                    fwrite(&buffer, sizeof(buffer), 1, ms);
                    rewind(ms);
                    fread(&buffer, sizeof(buffer), 1, ms);
                    m = 0;
                    while (m < 3) {
                        tabledeA[m].adress = buffer.etudiant[m].mat;
                        tabledeA[m].plein = buffer.etudiant[m].moyenne;
                        printf("adress %d\n", tabledeA[m].adress);
                        printf("adress %f\n", tabledeA[m].plein);
                        m++;
                    }
                    break;
                case 5:
                    printf("Vous avez choisi d'ajouter un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez ajouter l'etudiant:\n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    ajouteretudiant(ms, tabledeA, name);
                    break;
                case 6:
                    printf("Vous avez choisi de rechercher un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez rechercher l'etudiant:\n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    int mat;
                    scanf("%d", &mat);
                    RechercheEtudiant(ms, name, mat, tabledeA);
                    break;
                case 7:
                    printf("Vous avez choisi de supprimer un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez supprimer l'etudiant: \n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    //int mat;
                    scanf("%d", &mat);
                    SupprimeEtudiant(ms, name, tabledeA, mat);
                    rewind(ms);
                    d = 0;
                    while (d < 20) {
                        buffer.etudiant[d].mat = tabledeA[d].adress;
                        buffer.etudiant[d].moyenne = tabledeA[d].plein;
                        d++;
                    }
                    fwrite(&buffer, sizeof(buffer), 1, ms);
                    rewind(ms);
                    fread(&buffer, sizeof(buffer), 1, ms);
                    m = 0;
                    while (m < 3) {
                        tabledeA[m].adress = buffer.etudiant[m].mat;
                        tabledeA[m].plein = buffer.etudiant[m].moyenne;
                        printf("adress %d\n", tabledeA[m].adress);
                        printf("adress %f\n", tabledeA[m].plein);
                        m++;
                    }
                    break;
                }
            }
            fclose(ms);
        }
        else if (org == 2) {

            FILE* msc = fopen("MS.dat", "rb+");
            if (msc == NULL) {
                perror("Error opening file MS.dat");
                return;
            }

            // Table d'allocation
            allocation tabledeAC[20];
            blocChainee bufferC;
            fread(&bufferC, sizeof(bufferC), 1, msc);
            int m = 0;
            while (m < 20) {
                tabledeAC[m].adress = bufferC.etudiant[m].mat;
                tabledeAC[m].plein = bufferC.etudiant[m].moyenne;
                m++;
            }
            rewind(msc);
            printf("Vous avez choisi l'organisation sequentielle Chainnee! \n");
            printf("Veuillez choisir le mode d'organisation Interne qui vous convient: \n 1- Organisation Ordonnees \n 2- Organisation Non-Ordonnees \n ( choisissez 1 ou 2 )\n");
            int mode;
            scanf("%d", &mode);
            if (mode == 1) {
                printf("Vous avez choisi l'organisation ordonnee! \n");
                printf("Voulais vous : 1- Ajouter un fichier \n 2- Rechercher un fichier \n 3- Renomer un fichier \n 4- Supprimer un fichier \n 5- Ajouter un record \n 6- Rechercher un record \n 7- Supprimer un record \n");
                int choix;
                scanf("%d", &choix);
                switch (choix) {
                case 1:
                    printf("Vous avez choisi d'jouter un fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    char name[30];
                    scanf("%s", name);
                    printf("Entrer le nombre d'etudiants: \n");
                    int nbEtudiant = 0;
                    scanf("%d", &nbEtudiant);
                    ajouterFichier(msc, tabledeAC, name, nbEtudiant);
                    rewind(msc);
                    int d = 0;
                    while (d < 20) {
                        bufferC.etudiant[d].mat = tabledeAC[d].adress;
                        bufferC.etudiant[d].moyenne = tabledeAC[d].plein;
                        d++;
                    }
                    fwrite(&bufferC, sizeof(bufferC), 1, msc);
                    rewind(msc);
                    break;
                case 2:
                    printf("Vous avez choisi la recherche de fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    scanf("%s", name);
                    RechercheFichier(name, msc);
                    break;
                case 3:
                    printf("Vous avez choisi de renomer un fichier! \n");
                    printf("Entrer le nom de fichier a renomer: \n");
                    scanf("%s", name);
                    printf("Entrer le nouveau nom: \n");
                    char newName[20];
                    scanf("%s", newName);
                    RenomerFichier(msc, name, newName);
                    break;
                case 4:
                    printf("Vous avez choisi de supprimer un fichier! \n");
                    printf("Entrer le nom de fichier a supprimer: \n");
                    scanf("%s", name);
                    SupprimerFichier(msc, name, tabledeAC);
                    rewind(msc);
                     d = 0;
                    while (d < 20) {
                        bufferC.etudiant[d].mat = tabledeAC[d].adress;
                        bufferC.etudiant[d].moyenne = tabledeAC[d].plein;
                        d++;
                    }
                    fwrite(&bufferC, sizeof(bufferC), 1, msc);
                    rewind(msc);
                    break;
                case 5:
                    printf("Vous avez choisi d'ajouter un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez ajouter l'etudiant:\n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    ajouteretudiant(msc, tabledeAC, name);
                    break;
                case 6:
                    printf("Vous avez choisi de rechercher un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez rechercher l'etudiant:\n");
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    int mat;
                    scanf("%d", &mat);
                    RechercheEtudiant(msc, name, tabledeAC, mat);
                    break;
                case 7:
                    printf("Vous avez choisi de supprimer un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez supprimer l'etudiant: \n");
                    //char name[20];
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    //int mat;
                    scanf("%d", &mat);
                    SupprimeEtudiant(msc, name, tabledeAC, mat);
                    rewind(msc);
                     d = 0;
                    while (d < 20) {
                        bufferC.etudiant[d].mat = tabledeAC[d].adress;
                        bufferC.etudiant[d].moyenne = tabledeAC[d].plein;
                        d++;
                    }
                    fwrite(&bufferC, sizeof(bufferC), 1, msc);
                    rewind(msc);
                    break;
                }
            }
            else if (mode == 2)
            {
                printf("Vous avez choisi l'organisation non ordonnee! \n");
                printf("Voulais vous : 1- Ajouter un fichier \n 2- Rechercher un fichier \n 3- Renomer un fichier \n 4- Supprimer un fichier \n 5- Ajouter un record \n 6- Rechercher un record \n 7- Supprimer un record \n");
                int choix;
                scanf("%d", &choix);
                switch (choix) {
                case 1:
                    printf("Vous avez choisi d'jouter un fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    char name[30];
                    scanf("%s", name);
                    printf("Entrer le nombre d'etudiants: \n");
                    int nbEtudiant = 0;
                    scanf("%d", &nbEtudiant);
                    ajouterFichier(msc, tabledeAC, name, nbEtudiant);
                    rewind(msc);
                    int d = 0;
                    while (d < 20) {
                        bufferC.etudiant[d].mat = tabledeAC[d].adress;
                        bufferC.etudiant[d].moyenne = tabledeAC[d].plein;
                        d++;
                    }
                    fwrite(&bufferC, sizeof(bufferC), 1, msc);
                    rewind(msc);
                    break;
                case 2:
                    printf("Vous avez choisi la recherche de fichier ! \n");
                    printf("Entrer le nom du fichier: \n");
                    scanf("%s", name);
                    RechercheFichier(name, msc);
                    break;
                case 3:
                    printf("Vous avez choisi de renomer un fichier! \n");
                    printf("Entrer le nom de fichier a renomer: \n");
                    scanf("%s", name);
                    printf("Entrer le nouveau nom: \n");
                    char newName[20];
                    scanf("%s", newName);
                    RenomerFichier(msc, name, newName);
                    break;
                case 4:
                    printf("Vous avez choisi de supprimer un fichier! \n");
                    printf("Entrer le nom de fichier a supprimer: \n");
                    scanf("%s", name);
                    int mat;
                    SupprimerFichier(msc, name, mat);
                    rewind(msc);
                     d = 0;
                    while (d < 20) {
                        bufferC.etudiant[d].mat = tabledeAC[d].adress;
                        bufferC.etudiant[d].moyenne = tabledeAC[d].plein;
                        d++;
                    }
                    fwrite(&bufferC, sizeof(bufferC), 1, msc);
                    rewind(msc);
                    break;
                case 5:
                    printf("Vous avez choisi d'ajouter un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez ajouter l'etudiant:\n");
                    scanf("%s", name);
                    
                    ajouteretudiant(msc, tabledeAC, name);
                    break;
                case 6:
                    printf("Vous avez choisi de rechercher un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez rechercher l'etudiant:\n");
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                     mat;
                    scanf("%d", &mat);
                    RechercheEtudiant(msc, name, tabledeAC, mat);
                    break;
                case 7:
                    printf("Vous avez choisi de supprimer un etudiant! \n");
                    printf("Entrer le fichier dans lequel vous voulez supprimer l'etudiant: \n");
                    scanf("%s", name);
                    printf("Entrer le matricule de l'etudiant: \n");
                    scanf("%d", &mat);
                    SupprimeEtudiant(msc, name, tabledeAC, mat);
                    rewind(msc);
                     d = 0;
                    while (d < 20) {
                        bufferC.etudiant[d].mat = tabledeAC[d].adress;
                        bufferC.etudiant[d].moyenne = tabledeAC[d].plein;
                        d++;
                    }
                    fwrite(&bufferC, sizeof(bufferC), 1, msc);
                    rewind(msc);
                    break;
                }
            }
            fclose(msc);
        }
        else if (org == 3) {
           FILE* ms = fopen("projet.dat", "rb+");

            bloc buffer;

            int choix = 0;

            allocation tabledeA[20];






            rewind(ms);
            fread(&buffer, sizeof(buffer), 1, ms);
            int m = 0;
            while (m < 20) {
                tabledeA[m].adress = buffer.etudiant[m].mat;
                tabledeA[m].plein = buffer.etudiant[m].moyenne;
                m++;
            }
            fclose(ms);
            FILE* msc = fopen("MS.dat", "rb+");
            if (msc == NULL) {
                perror("Error opening file MS.dat");
                return;
            }

            // Table d'allocation
            allocation tabledeAC[20];
            blocChainee bufferC;
            fread(&bufferC, sizeof(bufferC), 1, msc);
            m = 0;
            while (m < 20) {
                tabledeAC[m].adress = bufferC.etudiant[m].mat;
                tabledeAC[m].plein = bufferC.etudiant[m].moyenne;
                m++;
            }
            fclose(msc);
            printf("ton stockage dans la MS en mode contigue:\n");
            for (int i = 0;i < 20;i++) {
            
                if (tabledeA[i].plein != 0) {
                    printf("bloc numero %d:\n", i + 1);
                    printf(" -----------------\n");
                    printf("|                 |\n");
                    printf("|                 |\n");
                    printf("|    Non Vide     |\n");
                    printf("|                 |\n");
                    printf("|                 |\n");
                    printf(" -----------------\n");

                }
                else {
                    printf("bloc numero %d:\n", i + 1);
                    printf(" -----------------\n");
                    printf("|                 |\n");
                    printf("|                 |\n");
                    printf("|    Vide         |\n");
                    printf("|                 |\n");
                    printf("|                 |\n");
                    printf(" -----------------\n");





                }
            }
            printf("-------------------------------------------------------------------------------------------------------\n");
            printf("-------------------------------------------------------------------------------------------------------\n");

                printf("ton stockage dans la MS en mode chinee:\n");
                for (int i = 0;i < 20;i++) {
                   
                    if (tabledeAC[i].plein != 0) {
                        printf("bloc numero %d:\n", i + 1);
                        printf(" -----------------\n");
                        printf("|                 |\n");
                        printf("|                 |\n");
                        printf("|    Non Vide     |\n");
                        printf("|                 |\n");
                        printf("|                 |\n");
                        printf(" -----------------\n");

                    }
                    else {
                        printf("bloc numero %d:\n", i + 1);
                        printf(" -----------------\n");
                        printf("|                 |\n");
                        printf("|                 |\n");
                        printf("|    Vide         |\n");
                        printf("|                 |\n");
                        printf("|                 |\n");
                        printf(" -----------------\n");





                    }
                }



        }

    }
}




#include <stdio.h>
#include <string.h>

struct Voter {
    char name[50];
    int voterID;
    int hasVoted;
};

struct Voter voters[100];
int voterCount = 0;

int votesA = 0, votesB = 0, votesC = 0;

void flushInput() {
    while(getchar()!='\n'); // clear buffer
}

void registerVoter() {
    printf("\n--- Voter Registration ---\n");
    printf("Enter Voter Name: ");
    scanf("%s", voters[voterCount].name);
    voters[voterCount].voterID = voterCount + 1;
    voters[voterCount].hasVoted = 0;

    printf("Registration Successful! Your Voter ID is: %d\n", voters[voterCount].voterID);
    voterCount++;
}

void castVote() {
    int id;
    char choice;

    printf("\n--- Cast Vote ---\n");
    printf("Enter your Voter ID: ");
    scanf("%d", &id);

    if(id < 1 || id > voterCount) {
        printf("\n Invalid Voter ID!\n");
        flushInput();
        return;
    }

    if(voters[id - 1].hasVoted == 1) {
        printf("\n You have already voted. You cannot vote again.\n");
        return;
    }

    flushInput();
    printf("\nCandidates:\n");
    printf("A. Candidate A\n");
    printf("B. Candidate B\n");
    printf("C. Candidate C\n");
    printf("Enter your choice (A/B/C): ");
    scanf("%c", &choice);

    switch(choice) {
        case 'A':
        case 'a': votesA++; break;
        case 'B':
        case 'b': votesB++; break;
        case 'C':
        case 'c': votesC++; break;
        default: printf("\n Invalid Choice!\n"); return;
    }

    voters[id - 1].hasVoted = 1;
    printf("\nVote Cast Successfully!\n");
}

void showResults() {
    printf("\n--- Voting Results ---\n");
    printf("Candidate A: %d votes\n", votesA);
    printf("Candidate B: %d votes\n", votesB);
    printf("Candidate C: %d votes\n", votesC);

    if(votesA > votesB && votesA > votesC)
        printf("\n Winner: Candidate A\n");
    else if(votesB > votesA && votesB > votesC)
        printf("\n Winner: Candidate B\n");
    else if(votesC > votesA && votesC > votesB)
        printf("\n Winner: Candidate C\n");
    else
        printf("\n⚠ Result: Tie!\n");
}

int main() {
    int choice;

    while(1) {
        printf("\n===== ONLINE VOTING SYSTEM =====\n");
        printf("1. Register Voter\n");
        printf("2. Cast Vote\n");
        printf("3. Show Results\n");
        printf("4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: registerVoter(); break;
            case 2: castVote(); break;
            case 3: showResults(); break;
            case 4: return 0;
            default: printf("\nInvalid Choice!\n");
        }
    }
}

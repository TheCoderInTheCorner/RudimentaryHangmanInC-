#include <iostream>

void drawHangMan(int incorrectGuesses);
void drawWord(std::string word[], std::string guessedWords[], int wordsize);
bool checkLetter(std::string letter, std::string word[], int wordsize);
bool checkWin(std::string guessesArray[], std::string actualWordArray[], int wordLen);

int main(){
    std::string word[] = {"a", "p", "p","l","e"};
    std::string guessedWords[26];
    int guesses = 4;
    int tries = 0;
    std::string guessedLetter;
    drawHangMan(-1);
    std::cout<<"========== Welcome to Hangman ==========\n \n";
    while(guesses > 0){
        if(checkWin(guessedWords, word, sizeof(word)) == true){
            std::cout<<"========== YOU WIN ==========\n";
            break;
        }
        std::cout<<guesses<<" Guesses Left\n";
        drawWord(word, guessedWords, sizeof(word));
        std::cout<<"\n";

        std::cout<<"............... Guessed Letters ...............\n";
        for(int i = 0; i<26; i++){
            std::cout<<guessedWords[i]<<" ";
        }
        std::cout<<"\n";
        std::cout<<"guess letter: ";
        std::cin>>guessedLetter;
        std::cout<<"------------------------------------\n\n\n\n\n";

        guessedWords[tries] = guessedLetter; // adding letter to guessed letters
        tries+=1;

        if(!checkLetter(guessedLetter, word, sizeof(word))){
            guesses-=1;
        }

        drawHangMan(4-guesses);

        if(guessedLetter == "bb"){
            guesses = -6;
        }

    }
    return 0;
}

void drawHangMan(int incorrectGuesses){
    if(incorrectGuesses == 4){
        std::cout<<incorrectGuesses <<" incorrect guesses, "<<4-incorrectGuesses<<" guesses left"<<"\n";
        std::cout<<".  ---++\n";
        std::cout<<".  0  ||\n";
        std::cout<<". \\|/ ||\n";
        std::cout<<".  |  ||\n";
        std::cout<<".  ^  ||\n";
        std::cout<<".     ||\n";
        std::cout<<" __________\n";
        std::cout<<"/__________\\ \n";
    }
    else if(incorrectGuesses == 3){
        std::cout<<incorrectGuesses <<" incorrect guesses, "<<4-incorrectGuesses<<" guesses left"<<"\n";
        std::cout<<".  ---++\n";
        std::cout<<".  0  ||\n";
        std::cout<<".  |  ||\n";
        std::cout<<".  |  ||\n";
        std::cout<<".  ^  ||\n";
        std::cout<<".     ||\n";
        std::cout<<" __________\n";
        std::cout<<"/__________\\ \n";
    }else if(incorrectGuesses == 2){
        std::cout<<incorrectGuesses <<" incorrect guesses, "<<4-incorrectGuesses<<" guesses left"<<"\n";
        std::cout<<".  ---++\n";
        std::cout<<".  0  ||\n";
        std::cout<<".  |  ||\n";
        std::cout<<".  |  ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<" __________\n";
        std::cout<<"/__________\\ \n";
    }else if(incorrectGuesses == 1){
        std::cout<<incorrectGuesses <<" incorrect guesses, "<<4-incorrectGuesses<<" guesses left"<<"\n";
        std::cout<<".  ---++\n";
        std::cout<<".  0  ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<" __________\n";
        std::cout<<"/__________\\ \n";
    }else if(incorrectGuesses == -1){
        std::cout<<".  ---++\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<" __________\n";
        std::cout<<"/__________\\ \n";
    }
    else{
        std::cout<<incorrectGuesses <<" incorrect guesses, "<<4-incorrectGuesses<<" guesses left"<<"\n";
        std::cout<<".  ---++\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<".     ||\n";
        std::cout<<" __________\n";
        std::cout<<"/__________\\ \n";
    }
    
}

void drawWord(std::string word[], std::string guessedWords[], int wordsize){
    bool printBlank = true;
    for(int i = 0; i<wordsize/sizeof(std::string); i++){
        printBlank = true;
        for(int j = 0; j<26; j++){
            if(guessedWords[j] == word[i]){
                std::cout<<guessedWords[j]<<" ";
                printBlank = false;
            }
        }
        if(printBlank){
            std::cout<<"_ ";
        }
    }
    std::cout<<"\n";
}

bool checkLetter(std::string letter, std::string word[], int wordsize){
    for(int i = 0; i<wordsize/sizeof(std::string); i++){
        if(word[i] == letter){
            
            return true;
        }
    } 
    return false;
}

bool checkWin(std::string guessesArray[], std::string actualWordArray[], int wordLen){
    std::string checkStr = "";
    std::string actualWord = "";
    for(int i = 0; i<wordLen/sizeof(std::string); i++){
        for(int j = 0; j<26; j++){
            if(guessesArray[j] == actualWordArray[i]){
                checkStr += guessesArray[j];
            }
        }
        actualWord+= actualWordArray[i];   
    }
    if(actualWord == checkStr){
        return true;
    }

    return false;
}
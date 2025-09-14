//Sylvia Anderson
//Date: 11/19/2024
//Program Description: Final Project
#include <iostream>
#include<fstream>
#include<string>
#include<vector>
#include<iomanip>
using namespace std;

//Base Class
class Movie
{
public:
    
    void getMovieData(ifstream& iFile) //Function to get movie data from input file
    {
        getline(iFile, movieName);
        getline(iFile, movieRating);
    }
    string getMovieName() 
    {
        return movieName;
    }
    string getMovieRating() 
    {
        return movieRating;
    }
protected:
    string movieName, movieRating; 
};
class Genre : virtual public Movie 
{
public:
    void getGenreData(ifstream& iFile)  //Function to get genre data from input file
    {
        getline(iFile, genre);
    }
    string getGenre() 
    {
        return genre;
    }
protected:
    string genre; 
};

class Actor :virtual public Movie
{
public:
    void getActorData(ifstream& iFile) //Function to get actor data from input file
    {

        iFile >> fName;
        iFile >> lName;

    }
    string getFirstName()
    {
        return fName;
    }
    string getLastName()
    {
        return lName;
    }
protected:
    string fName, lName;
};

class Financial : public Genre, public Actor
{
public:

    void checkFile(ifstream& iFile)
    {
        if (!iFile.is_open())
        {
            cout << "Input file was not found.\n";
            exit(1);
        }
    }
    double getGross()
    {
        return gross;
    }
    void getData(vector<Financial>& AMC, ifstream& iFile)
    {
        while (!iFile.eof()) {

            Financial temp;
            
            temp.getMovieData(iFile);
            temp.getGenreData(iFile);
            temp.getActorData(iFile);
            iFile >> temp.gross;
            iFile.ignore();

            AMC.push_back(temp);

        }


    }

    //Function to sort data(lowest to highest)
    void sortData(vector<Financial>& AMC) {
        for (int a = 0; a < AMC.size() - 1; a++) {
            for (int b = 0; b < AMC.size() - 1 - a; b++) {
                if (AMC[b].gross > AMC[b + 1].gross) {
                    Financial temp = AMC[b];
                    AMC[b] = AMC[b + 1];
                    AMC[b + 1] = temp;
                }
            }
        }
        cout << "Data sorted(lowest to highest) by box office gross:\n" << endl;

        output(AMC);


    }

    //Function to output highest box office gross
    void outPutHighestBox(vector<Financial>& AMC) {
        int max = 0;

        for (int i = 0; i < AMC.size(); i++) {
            if (AMC[i].gross > AMC[max].gross) {
                max = i;
            }
        }

        cout << "The Highest Grossing Movie:\n"<<endl;
        cout << "Movie: " << AMC[max].getMovieName() << endl;
        cout << "Rating: " << AMC[max].getMovieRating() << endl;
        cout << "Actor Name: " << AMC[max].getFirstName() <<" "<< AMC[max].getLastName() << endl;
        cout << "Gross: $" << fixed << setprecision(2) << AMC[max].getGross() << endl;
    }
    //Function to output average box office gross
    void averageGrossing(vector<Financial>& AMC) {
        double total = 0;
        for (int i = 0; i < AMC.size(); i++) {
            total += AMC[i].gross;
        }

        double average = total / AMC.size();
        cout << "Average Box Office Gross: $" << fixed << setprecision(2) << average << endl;
    }

    //Function to count movie ratings
    void countMovieRatings(vector<Financial>& AMC) {
        int countG = 0, countPG = 0, countPG13 = 0, countR = 0;

        for (int i = 0; i < AMC.size(); i++) {
            if (AMC[i].getMovieRating() == "G") countG++;
            else if (AMC[i].getMovieRating() == "PG") countPG++;
            else if (AMC[i].getMovieRating() == "PG-13") countPG13++;
            else if (AMC[i].getMovieRating() == "R") countR++;
        }

        cout << "Rating     Count\n";
        cout << "G          " << countG
            << "\nPG         " << countPG
            << "\nPG-13      " << countPG13
            << "\nR          " << countR << "\n";
    }

    //Functions to count movies over 100m
    void countMovieOver100M(vector<Financial>& AMC) {
        int count = 0;
        for (int i = 0; i < AMC.size(); i++) {
            if (AMC[i].gross > 100000000.0) {
                count++;
                
                cout << "Movie Name: " << AMC[i].getMovieName() << endl;
                cout << "Rating: " << AMC[i].getMovieRating() << endl;
                cout << "Genre: " << AMC[i].getGenre() << endl;
                cout << "Actor Name: " << AMC[i].getFirstName() << " " << AMC[i].getLastName() << endl;
                cout << "Gross: $" << fixed << setprecision(2) << AMC[i].getGross() << endl;
                cout << "----------------------------------------\n";

            }
        }
        cout << "The number of movies that made over $100 million at the box office is: " << count << endl;
    }

    //Function to ouput data
    void output(vector<Financial>& AMC) {
        for (int i = 0; i < AMC.size(); i++) {
            cout << "Movie Name: " << AMC[i].getMovieName() << endl;
            cout << "Rating: " << AMC[i].getMovieRating() << endl;
            cout << "Genre: " << AMC[i].getGenre() << endl;
            cout << "Actor Name: " << AMC[i].getFirstName() << " " << AMC[i].getLastName() << endl;
            cout << "Gross: $" << fixed << setprecision(2) << AMC[i].getGross() << endl;
            cout << "----------------------------------------\n";
        }
    }
    void menu(vector<Financial>& AMC) {
        int choice;

        do
        {
            cout << "Menu:\n";
            cout << "1. Sort data\n";
            cout << "2. Highest box office gross\n";
            cout << "3. Average box office gross\n";
            cout << "4. Count movie ratings\n";
            cout << "5. Count movies over $100M\n";
            cout << "6. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
            case 1:
                system("cls");
                sortData(AMC);
                cout << endl;

                break;
            case 2:
                system("cls");
                outPutHighestBox(AMC);
                cout << endl;
                break;
            case 3:
                system("cls");
                averageGrossing(AMC);
                cout << endl;
                break;
            case 4:
                system("cls");
                countMovieRatings(AMC);
                cout << endl;
                break;
            case 5:
                system("cls");
                countMovieOver100M(AMC);
                cout << endl;
                break;
            case 6:

                cout << "\nExiting Program\n";

                break;
            default:
                cout << "Invalid Choice. Try again.\n";
                break;
            }
        } while (choice != 6);
        cout << endl;
    }

private:
    double gross;
};

int main()
{
    vector<Financial> AMC;

    //declare fstream varaibles
    ifstream iFile;
    iFile.open("input.txt");

    //call functions
    Financial temp;

    //check if file is open
    temp.checkFile(iFile);

    //read data from input file
    temp.getData(AMC, iFile);

    //display menu for user choice
    temp.menu(AMC);

    //close fstream varaibles
    iFile.close();
    return 0;
}


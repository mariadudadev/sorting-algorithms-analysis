#include<bits/stdc++.h>
#include <filesystem>
#include "InsertionSort.hpp"
using namespace std;
int main(){

    srand(time(NULL));

   string algoritmos[] = {
    "BubbleSort",
    "HeapSort",
    "InsertionSort",
    "MergeSort",
    "QuickSortPrimeiro",
    "QuickSortMedia",
    "SelectionSort",
    "ShellSort"
};
    string tipos[] = {"Crescente", "Decrescente", "Random"};

    for(const string& algoritmo : algoritmos){
        for(const string& tipo : tipos){
            filesystem::create_directories(algoritmo + "/Arquivos de Entrada/" + tipo);
            filesystem::create_directories(algoritmo + "/Arquivos de Tempo/" + tipo);
            filesystem::create_directories(algoritmo + "/Arquivos de Saida/" + tipo);
        }
    }
    int tamanhos[] = {10, 100, 1000, 10000, 100000, 1000000};

    int opcao; 

    
   do{
    cout << "===== MENU =====" << endl;
    cout << "1 - Executar Bubble Sort" << endl;
    cout << "2 - Executar Heap Sort " << endl;
    cout << "3 - Executar Insertion Sort " << endl;
    cout << "4 - Executar Merge Sort" << endl;
    cout << "5 - Executar Quick Sort(Primeiro elemento)"<< endl;
    cout << "6 - Executar Quick Sort(Media)" << endl;
    cout << "7 - Executar Selection Sort" << endl;
    cout << "8 - Executar Shell Sort" << endl;
    cout << "0 - Sair" << endl;
    cout << "Escolha: ";
    cin >> opcao;

    if(opcao >= 1 && opcao <= 8){

        int escolhaTamanho;
        int tipo;

        cout << endl;
        cout << "Escolha o tamanho da entrada:" << endl;
        cout << "1 - 10" << endl;
        cout << "2 - 100" << endl;
        cout << "3 - 1000" << endl;
        cout << "4 - 10000" << endl;
        cout << "5 - 100000" << endl;
        cout << "6 - 1000000" << endl;
        cout << "Escolha: ";
        cin >> escolhaTamanho;

        int tamanho = tamanhos[escolhaTamanho - 1];

        cout << endl;
        cout << "Escolha a ordem:" << endl;
        cout << "1 - Crescente" << endl;
        cout << "2 - Decrescente" << endl;
        cout << "3 - Random" << endl;
        cout << "Escolha: ";
        cin >> tipo;

        cout << endl;
        cout << "Executando tamanho " << tamanho << ", tipo " << tipo << endl;

        executarInstancia(opcao, tamanho, tipo);
    }

    }while(opcao != 0);

    return 0;
}

#ifndef InsertionSort_hpp
#define insertionSort_hpp

#include<bits/stdc++.h>
using namespace std;

void insertionSort(int vetor[], int tamanho);
void selectionSort(int vetor[], int tamanho);
void bubbleSort(int vetor[], int tamanho);
void shellSort(int vetor[], int tamanho);
void mergesort(int vetor [], int tamanho);
void quickSortPrimeiro(int vetor[], int inicio, int fim);
int particionaPrimeiro(int vetor[], int inicio, int fim);
void quickSortMedia(int vetor[], int inicio, int fim);
int particionaMedia(int vetor[], int inicio, int fim);
void gerarInstancia(int vetor[], int tamanho, int tipo);
void salvarVetorArquivo(int vetor[], int tamanho, string nomeArquivo);
void salvarTempoArquivo(int tamanho, double tempo, double minutos, string nomeArquivo);
void minHeapify(int vetor[], int tamanho, int i);
void buildMinHeap(int vetor[], int tamanho);
void heapSortMin(int vetor[], int tamanho);
int heapMinimum(int vetor[], int tamanho);
int heapExtractMin(int vetor[], int *tamanho);
void heapIncreaseKey(int vetor[], int tamanho, int indice, int novoValor);
void minHeapInsert(int vetor[], int *tamanho, int capacidade, int valor);
string nomeDoTipo(int tipo);
string montarNomeArquivo(int tamanho, int tipo, string prefixo, int opcao);
string nomeDoAlgoritmo(int opcao);
void executarInstancia(int opcao, int tamanho, int tipo);


#endif
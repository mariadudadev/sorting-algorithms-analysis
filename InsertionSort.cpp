#include<bits/stdc++.h>
#include "InsertionSort.hpp"
using namespace std;


void insertionSort(int vetor[], int tamanho){
    for(int i=1;i<tamanho;i++){
        int chave = vetor[i];
        int j = i - 1;

        while(j>=0 && vetor[j] > chave){
            vetor[j + 1] = vetor[j];
            j = j - 1;
        
        }

        vetor[j + 1 ] = chave;
    }

}

void selectionSort(int vetor[], int tamanho){
    int menor;

    for(int i = 0; i < tamanho - 1; i++){
        menor = i;

        for(int j = i + 1; j < tamanho; j++){
            if(vetor[j] < vetor[menor]){
                menor = j;
            }
        }

        int aux = vetor[i];
        vetor[i] = vetor[menor];
        vetor[menor] = aux;
    }
}

void bubbleSort(int vetor[], int tamanho){
    int aux = 0;
    for(int i = 0; i< tamanho; i++){
        for(int j =0; j< tamanho-1 - i; j++){
            if(vetor[j] > vetor[j+1]){
                aux = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = aux;
            }
        }
    }
}

void shellSort(int vetor[], int tamanho){
    int aux;

    for(int gap = tamanho / 2; gap > 0; gap /= 2){
        for(int i = gap; i < tamanho; i++){
            aux = vetor[i];

            int j = i;

            while(j >= gap && vetor[j - gap] > aux){
                vetor[j] = vetor[j - gap];
                j = j - gap;
            }

            vetor[j] = aux;
        }
    }
}
void intercalar(int *vetor, int *aux, int inicio, int meio, int fim) {
    int i = inicio;
    int j = meio + 1;
    int k = inicio;

    while (i <= meio && j <= fim) {
        if (vetor[i] <= vetor[j])
            aux[k++] = vetor[i++];
        else
            aux[k++] = vetor[j++];
    }

    while (i <= meio)
        aux[k++] = vetor[i++];

    while (j <= fim)
        aux[k++] = vetor[j++];

    for (i = inicio; i <= fim; i++)
        vetor[i] = aux[i];
}

void ordenar(int *vetor, int *aux, int inicio, int fim) {
    if (inicio < fim) {
        int meio = (inicio + fim) / 2;

        ordenar(vetor, aux, inicio, meio);
        ordenar(vetor, aux, meio + 1, fim);

        intercalar(vetor, aux, inicio, meio, fim);
    }
}

void mergeSort(int *vetor, int tamanho) {
    int *aux = (int *)malloc(tamanho * sizeof(int));

    if (aux == NULL)
        exit(1);

    ordenar(vetor, aux, 0, tamanho - 1);

    free(aux);

}

int particionaPrimeiro(int vetor[], int inicio, int fim) {
    int pivo = vetor[inicio];
    int esquerda = inicio;
    int direita = fim;

    while (esquerda < direita) {

        while (esquerda < direita && vetor[esquerda] <= pivo)
            esquerda++;

        while (esquerda < direita && vetor[direita] > pivo)
            direita--;

        if (esquerda < direita) {
            int aux = vetor[esquerda];
            vetor[esquerda] = vetor[direita];
            vetor[direita] = aux;
        }
    }

    vetor[inicio] = vetor[direita];
    vetor[direita] = pivo;

    return direita;
}

void quickSortPrimeiro(int vetor[], int inicio, int fim) {
    if (inicio < fim) {
        int pivo = particionaPrimeiro(vetor, inicio, fim);

        quickSortPrimeiro(vetor, inicio, pivo - 1);
        quickSortPrimeiro(vetor, pivo + 1, fim);
    }
}

int particionaMedia(int vetor[], int inicio, int fim) {
    long long soma = 0;

    for (int i = inicio; i <= fim; i++)
        soma += vetor[i];

    double media = (double)soma / (fim - inicio + 1);

    int indicePivo = inicio;
    double menorDistancia = fabs(vetor[inicio] - media);

    for (int i = inicio + 1; i <= fim; i++) {
        double distancia = fabs(vetor[i] - media);

        if (distancia < menorDistancia) {
            menorDistancia = distancia;
            indicePivo = i;
        }
    }

    int aux = vetor[inicio];
    vetor[inicio] = vetor[indicePivo];
    vetor[indicePivo] = aux;

    int pivo = vetor[inicio];
    int esquerda = inicio;
    int direita = fim;

    while (esquerda < direita) {

        while (esquerda < direita && vetor[esquerda] <= pivo)
            esquerda++;

        while (esquerda < direita && vetor[direita] > pivo)
            direita--;

        if (esquerda < direita) {
            aux = vetor[esquerda];
            vetor[esquerda] = vetor[direita];
            vetor[direita] = aux;
        }
    }

    vetor[inicio] = vetor[direita];
    vetor[direita] = pivo;

    return direita;
}

void quickSortMedia(int vetor[], int inicio, int fim) {
    if (inicio < fim) {
        int pivo = particionaMedia(vetor, inicio, fim);

        quickSortMedia(vetor, inicio, pivo - 1);
        quickSortMedia(vetor, pivo + 1, fim);
    }
}

void gerarInstancia(int vetor[], int tamanho, int tipo){
    if(tipo == 1){
        for(int i = 0; i < tamanho; i++){
            vetor[i] = i + 1;
        }
    }
    
    else if(tipo == 2){
    for(int i = 0; i < tamanho; i++)
    {
        vetor[i] = tamanho - i;
    }
}

    else if(tipo == 3){
    for (int i = 0; i < tamanho; i++){
        vetor[i] = rand() % 100;
    }
}

}

void minHeapify(int vetor[], int tamanho, int i) {
    int menor = i;
    int esquerda = 2 * i + 1;
    int direita = 2 * i + 2;

    if (esquerda < tamanho && vetor[esquerda] < vetor[menor])
        menor = esquerda;

    if (direita < tamanho && vetor[direita] < vetor[menor])
        menor = direita;

    if (menor != i) {
        int temp = vetor[i];
        vetor[i] = vetor[menor];
        vetor[menor] = temp;

        minHeapify(vetor, tamanho, menor);
    }
}
void buildMinHeap(int vetor[], int tamanho) {
    for (int i = tamanho / 2 - 1; i >= 0; i--)
        minHeapify(vetor, tamanho, i);
}



void heapSortMin(int vetor[], int tamanho) {
    buildMinHeap(vetor, tamanho);

    int *ordenado = (int *) malloc(sizeof(int) * tamanho);
    if (ordenado == NULL)
        return;

    int quantidade = tamanho;

    for (int i = 0; i < tamanho; i++) {
        ordenado[i] = vetor[0];

        quantidade--;

        if (quantidade > 0) {
            vetor[0] = vetor[quantidade];
            minHeapify(vetor, quantidade, 0);
        }
    }

    for (int i = 0; i < tamanho; i++)
        vetor[i] = ordenado[i];

    free(ordenado);
}

int heapMinimum(int vetor[], int tamanho) {
    if (tamanho <= 0)
        return -1;

    return vetor[0];
}

int heapExtractMin(int vetor[], int *tamanho) {
    if (*tamanho <= 0)
        return -1;

    int menor = vetor[0];

    vetor[0] = vetor[*tamanho - 1];
    (*tamanho)--;

    minHeapify(vetor, *tamanho, 0);

    return menor;
}

void heapIncreaseKey(int vetor[], int tamanho, int indice, int novoValor) {
    if (indice < 0 || indice >= tamanho || novoValor < vetor[indice])
        return;

    vetor[indice] = novoValor;

    minHeapify(vetor, tamanho, indice);
}

void minHeapInsert(int vetor[], int *tamanho, int capacidade, int valor) {
    if (*tamanho >= capacidade)
        return;

    vetor[*tamanho] = valor;
    (*tamanho)++;

    int i = *tamanho - 1;

    while (i > 0 && vetor[(i - 1) / 2] > vetor[i]) {
        int temp = vetor[i];
        vetor[i] = vetor[(i - 1) / 2];
        vetor[(i - 1) / 2] = temp;

        i = (i - 1) / 2;
    }
}

void salvarVetorArquivo(int vetor[], int tamanho, string nomeArquivo){
    ofstream arquivo(nomeArquivo);
    if(!arquivo){
        cerr << "Erro ao abrir arquivo para escrita: " << nomeArquivo << endl;
        return;
    }
    arquivo<<tamanho<<endl;
    for(int i = 0; i< tamanho; i++){
        arquivo<<vetor[i]<<endl;
    }
    arquivo.close();

}
void salvarTempoArquivo(int tamanho, double tempo, double minutos, string nomeArquivo)
{
    ofstream arquivo(nomeArquivo);
    if(!arquivo){
        cerr << "Erro ao abrir arquivo para escrita: " << nomeArquivo << endl;
        return;
    }

    arquivo << tamanho << endl;

    arquivo << fixed << setprecision(6);
    arquivo << tempo << endl;
    arquivo << minutos << endl;

    arquivo.close();
}
string nomeDoTipo(int tipo){
    if(tipo == 1)
        return "crescente";

    else if(tipo == 2)
        return "decrescente";

    else
        return "aleatoria";
}

string nomeDoAlgoritmo(int opcao){
    if(opcao == 1)
        return "BubbleSort";
    else if(opcao == 2)
        return "HeapSort";
    else if(opcao == 3)
        return "InsertionSort";
    else if(opcao == 4)
        return "MergeSort";
    else if(opcao == 5){
        return "QuickSortPrimeiro";
    }
    else if(opcao == 6){
        return "QuickSortMedia";
    }
    else if (opcao ==7)
        return "SelectionSort";
    else if (opcao == 8){
        return "ShellSort";
    }
    else
        return "AlgoritmoDesconhecido";
}

string montarNomeArquivo(int tamanho, int tipo, string prefixo, int opcao)
{
    string tipoNome;
    string pasta;

    if(tipo == 1)
        tipoNome = "Crescente";
    else if(tipo == 2)
        tipoNome = "Decrescente";
    else
        tipoNome = "Random";

    string pastaAlgoritmo = nomeDoAlgoritmo(opcao) + "/";

    if(prefixo == "entrada")
        pasta = pastaAlgoritmo + "Arquivos de Entrada/" + tipoNome + "/";
    else if(prefixo == "tempo")
        pasta = pastaAlgoritmo + "Arquivos de Tempo/" + tipoNome + "/";
    else
        pasta = pastaAlgoritmo + "Arquivos de Saida/" + tipoNome + "/";

    string nome = pasta + prefixo + tipoNome + to_string(tamanho) + ".txt";

    return nome;
}

void executarInstancia(int opcao, int tamanho, int tipo)
{
    int *vetor = new int[tamanho];

    gerarInstancia(vetor, tamanho, tipo);

    string nomeEntrada = montarNomeArquivo(tamanho, tipo, "entrada", opcao);
    salvarVetorArquivo(vetor, tamanho, nomeEntrada);

    clock_t inicio;
    inicio = clock();

    if(opcao == 1){
         bubbleSort(vetor, tamanho);
    }

    else if(opcao == 2){
        heapSortMin(vetor, tamanho);
    }

    else if(opcao == 3){
        insertionSort(vetor, tamanho);
    }
    else if(opcao == 4){
        mergeSort(vetor, tamanho);
    }
    else if(opcao == 5){
        quickSortPrimeiro(vetor,0, tamanho - 1);
    }
    else if(opcao == 6){
        quickSortMedia(vetor, 0, tamanho -1);
    }
    else if(opcao == 7){
        selectionSort(vetor, tamanho);
    }
    else if(opcao == 8){
        shellSort(vetor, tamanho);
    }

    clock_t fim;
    fim = clock();

    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    double minutos = tempo / 60;
   

    cout << fixed << setprecision(6);
    cout << "Tempo: " << tempo << " segundos" << endl;
    cout << "Tempo: " << minutos << " minutos" << endl;

    string nomeTempo = montarNomeArquivo(tamanho, tipo, "tempo", opcao);
    salvarTempoArquivo(tamanho, tempo, minutos, nomeTempo);
    
    string nomeSaida = montarNomeArquivo(tamanho, tipo, "saida", opcao);
    salvarVetorArquivo(vetor, tamanho, nomeSaida);

    delete[] vetor;

}



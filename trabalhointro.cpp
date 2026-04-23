#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

float calculoMedia(float nota1, float nota2, float nota3){
    return (nota1 + nota2 +nota3) / 3.0;
}

int main(){
    const int MAX_ALUNOS = 5;
    vector<string> nomes(MAX_ALUNOS);
    vector<vector<float>> notas(MAX_ALUNOS, vector<float>(3));
    vector<float> medias(MAX_ALUNOS);

    for(int i = 0; i < MAX_ALUNOS; i++){
        cout << "Qual o nome do aluno " << i+1 << "? ";
        cin >> nomes[i]; 
        for(int j = 0; j < 3; j++){
            float nota;
            do{
                cout << "Insira a nota " << j+1 << ": ";
                cin >> nota;
                if (nota < 0 || nota > 10) {
                    cout << "Nota invalida, insira um valor entre 0 e 10";
                }
            }while(nota < 0 || nota > 10);
            notas[i][j]= nota;
        }
        medias[i] = calculoMedia(notas[i][0],notas[i][1], notas[i][2]);
    }
    int maiorMedia = 0;
    cout << "Aluno        N1     N2     N3    MEDIA    SITUACAO" << endl;
    for(int i = 0; i < MAX_ALUNOS; i++){
        string situacao;
        if(medias[i] >= 7.0){
            situacao = "Aprovado";
        }else{
            situacao = "Reprovado";
        }
        int espaco = 12 - nomes[i].length();
        if(espaco < 0) espaco = 0;
        string espacoVazio(espaco, ' ');
        cout << fixed << setprecision(2);
        cout << nomes[i] << espacoVazio << notas[i][0] << "   " << notas[i][1] << "   " << notas[i][2] << "   " << medias[i] << "    " << situacao << endl;
        if(medias[i] > medias[maiorMedia]){
            maiorMedia = i;
        }
    }

    cout << "O aluno com a maior media e o: " << nomes[maiorMedia];
}
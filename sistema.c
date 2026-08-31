// Eliabe - Ivo Junior - Luiz Neto

// Questão A: 48 e F são dados, pois são valores brutos fornecidos pelo usuário. 
// A frase processada é informação, pois atribui significado aos dados. 
// Estruturalmente, dados são valores isolados; 
// informação é o resultado da organização/interpretação desses dados.

// Questão B: #define é adequado para o limite de equipes por ser uma 
// constante simbólica substituída pelo pré-processador.
// const é adequado para a gravidade, pois possui tipo definido, 
// ocupa memória e tem sua alteração impedida pelo compilador.

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

#define LIMITE_EQUIPES 10

int main(void) {
    const float PONTUACAO_ESPECIAL = 1.67f;
    char letra;
    int qtd_membros;
    float nota_base;
    double tempo_renderizacao; // Em milissegundos.
    int proximo_caracter; // Usado para validação de entradas do usuário.

    do {
        printf("\nA letra inicial do nome do jogo: ");
        scanf("%c", &letra);

        if (!isalpha(letra)) {
            printf("-> Resposta inválida. Por favor, digite somente letras.\n");
            while ((letra = getchar()) != '\n' && letra != EOF); // Limpar buffer.
            continue;
        }

        // Validação de resposta do usuário caso mais de uma letra seja digitada.
        // Checa o proximo caractér do buffer.
        proximo_caracter = getchar();

        if (proximo_caracter != '\n' && proximo_caracter != EOF) {
            printf("-> Resposta inválida. Digite somente uma letra.\n");
            while ((proximo_caracter = getchar()) != '\n' && proximo_caracter != EOF);
            continue;
        }

        break;
    } while (true);
    
    letra = toupper(letra);

    do {
        printf("\nO número de membros na equipe: ");

        // scanf retorna 0 caso não consiga encontrar um valor compatível
        // com o especificador de formato. Após a leitura, verifica-se
        // a existência de caracteres adicionais na entrada.
        if (scanf("%d", &qtd_membros) != 1) {
            printf("-> Resposta inválida. Digite um número inteiro.\n");
            while ((proximo_caracter = getchar()) != '\n' && proximo_caracter != EOF);
            continue;
        }

        proximo_caracter = getchar();

        // Caso usuário misture letras e números na entrada.
        if (proximo_caracter != '\n' && proximo_caracter != EOF) {
            printf("-> Resposta inválida. Por favor, digite novamente.\n");
            while ((proximo_caracter = getchar()) != '\n' && proximo_caracter != EOF);
            continue;
        }

        if (qtd_membros <= 0) {
            printf("-> Resposta inválida. Por favor, digite novamente.\n");
            continue;
        }

        break;
    } while (true);

    do {
        printf("\nA nota base que os jurados deram ao design do jogo: ");

        if (scanf("%f", &nota_base) != 1) {
            printf("-> Resposta inválida. Digite um número.\n");
            while (getchar() != '\n');
            continue;
        }
        
        proximo_caracter = getchar();
        
        if (proximo_caracter != '\n' && proximo_caracter != EOF) {
            printf("-> Resposta inválida. Por favor, digite novamente.\n");
            while ((proximo_caracter = getchar()) != '\n' && proximo_caracter != EOF);
            continue;
        }
        
        if (nota_base <= 0) {
            printf("-> Resposta inválida. Por favor, digite novamente.\n");
            continue;
        }

        break;
    } while (true);

    do {
        printf("\nO tempo exato em milissegundos que o jogo levou para renderizar o mapa principal: ");        
    
        if (scanf("%lf", &tempo_renderizacao) != 1) {
            printf("-> Resposta inválida. Digite novamente.\n");
            while (getchar() != '\n');
            continue;
        }
        
        proximo_caracter = getchar();
        
        if (proximo_caracter != '\n' && proximo_caracter != EOF) {
            printf("-> Resposta inválida. Por favor, digite novamente.\n");
            while ((proximo_caracter = getchar()) != '\n' && proximo_caracter != EOF);
            continue;
        }
        
        if (tempo_renderizacao <= 0) {
            printf("-> Resposta inválida. Por favor, digite novamente.\n");
            continue;
        } 

        break;
    } while (true);

    float score_final = nota_base * PONTUACAO_ESPECIAL;
    double tempo_renderizacao_sec = tempo_renderizacao / 1000;

    printf("\nDentre as %d equipes, a desenvolvedora do jogo %c, com %d membros, recebeu as notas:", LIMITE_EQUIPES, letra, qtd_membros);
    printf("\n=> %.2f pontos (Nota base dos jurados)", nota_base);
    printf("\n=> %.2f pontos (Nota final)", score_final);
    printf("\n*** Ao final, foram necessários %.2lfms (%.2lfs) para renderização do mapa da equipe.\n", tempo_renderizacao, tempo_renderizacao_sec);

    return 0;
}
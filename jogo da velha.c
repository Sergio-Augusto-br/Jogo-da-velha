# include <stdio.h>
# include <locale.h>
# include <string.h>

int main () {

    {
    setlocale (LC_ALL, "Portuguese_Brazil");
    }

int validar = 1; // Serve para habilitar o operador while
int posicao_a1 = 1, posicao_a2 = 1, posicao_a3 = 1, posicao_b1 = 1, posicao_b2 = 1, posicao_b3 = 1, posicao_c1 = 1, posicao_c2 = 1, posicao_c3;
int valor_atual = 0, valor_1, valor_2;
char jogador_atual, jogador_1, jogador_2;
char movimento_1[3], movimento_2[3];

// Serve para não armazenar lixo
char a1 = ' ',a2 = ' ',a3 = ' '; 
char b1 = ' ',b2 = ' ',b3 = ' ';
char c1 = ' ',c2 = ' ',c3 = ' ';

    printf("Jogador 1, escolha se você quer ser o X ou O: ");
    scanf("%c",&jogador_1);

    // Verificação da escolha dos jogadores
    // se o jogador 1 escolher X, jogador 2 ser? O e vice-versa
    if (jogador_1 == 'X' || jogador_1 == 'x')
    {
        jogador_1 = 'X';
        jogador_2 = 'O';
        valor_1 = 1;
        valor_2 = 2;
        printf("\nok!, então o jogador 2 será o O.");
        
    }
    else
    {
        printf("\nok!, então o jogador 2 será o X.");
        jogador_1 = 'O';
        jogador_2 = 'X';
        valor_2 = 2;
        valor_1 = 1;
    }
    
    // Aqui s?o as intruções de como o jogo vai funcionar
    printf("\nVamos começar !!!");
    printf("\nO jogo funcionará com alocação de coordenadas");
    printf("\nBasta só digitar as coordenadas na posição em que se deseja");

    // ilustra??o do tabuleiro
    printf("\n   1   2   3");
    printf("\na  %c | %c | %c",a1, a2, a3);
    printf("\n  ---|---|---");
    printf("\nb  %c | %c | %c",b1, b2, b3);
    printf("\n  ---|---|---"); 
    printf("\nc  %c | %c | %c\n",c1, c2, c3);

    while (validar == 1)
    {
        printf("\n\nJogador 1: ");
        scanf(" %s", movimento_1);

        jogador_atual = jogador_1;

        // vai verificar qual foi o movimento inserido, e irá imprimir no tabuleiro
        if ((strcmp(movimento_1, "a1") == 0) && (posicao_a1 == 1))
        {
            a1 = jogador_atual;
            posicao_a1 = 0;
            printf("movimento inválido");
        }
        else if (strcmp(movimento_1, "a2") == 0)
        {
            a2 = jogador_atual;
            break;
        }
        else if (strcmp(movimento_1, "a3") == 0)
        {
            a3 = jogador_atual;
        }
        else if (strcmp(movimento_1, "b1") == 0)
        {
            b1 = jogador_atual;
        }
        else if (strcmp(movimento_1, "b2") == 0)
        {
            b2 = jogador_atual;
        }
        else if (strcmp(movimento_1, "b3") == 0)
        {
            b3 = jogador_atual;
        }
        else if (strcmp(movimento_1, "c1") == 0)
        {
            c1 = jogador_atual;
        }
        else if (strcmp(movimento_1, "c2") == 0)
        {
            c2 = jogador_atual;
        }
        else if (strcmp(movimento_1, "c3") == 0)
        {
            c3 = jogador_atual;
        }
        else
        {
            printf("Movimento inválido"); // caso o jogador inseriu um caracter que n?o foi X e nem O
        }
        printf("%d",valor_atual);
        printf("\n   1   2   3");
        printf("\na  %c | %c | %c",a1, a2, a3);
        printf("\n  ---|---|---");
        printf("\nb  %c | %c | %c",b1, b2, b3);
        printf("\n  ---|---|---"); 
        printf("\nc  %c | %c | %c\n",c1, c2, c3);

        if (a1 == a2 && a2 == a3 && a1 != ' ') // verifica se alguem ganhou
        {
            if (a1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu 
            {
                if (jogador_1 == 'O') // 
                {
                    valor_atual = valor_1; // verifica se foi o jogador 1 ou 2
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2;
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (b1 == b2 && b2 == b3 && b1 != ' ') // verifica se alguem ganhou
        {
            if (b1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (c1 == c2 && c2 == c3 && c1 != ' ') // verifica se alguem ganhou
        {
            if (c1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (a1 == b1 && b1 == c1 && a1 != ' ') // se alguém ganhou
        {
            if (a1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (a2 == b2 && b2 == c2 && a2 != ' ') // verifica se alguem ganhou
        {
            if (a2 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // ent?o foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (a3 == b3 && b3 == c3 && a3 != ' ') // verifica se alguem ganhou
        {
            if (a3 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (a1 == b2 && b2 == c3 && a1 != ' ') // verifica se alguem ganhou
        {
            if (a1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (c1 == b2 && b2 == a3 && c1 != ' ') // verifica se alguem ganhou
        {
            if (c1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (
        a1 != ' ' && a2 != ' ' && a3 != ' ' &&
        b1 != ' ' && b2 != ' ' && b3 != ' ' &&
        c1 != ' ' && c2 != ' ' && c3 != ' ') 
        {
        printf("Empate!\n");
        break;
        }

        printf("\n\nJogador 2: ");
        scanf(" %s", movimento_2);

        jogador_atual = jogador_2;
    
        // vai verificar qual foi o movimento inserido, e irá imprimir no tabuleiro
        if (strcmp(movimento_2, "a1") == 0 && posicao_a1 == 1)
        {
            a1 = jogador_atual;
            posicao_a1 = 0;
            printf("Movimento inválido");
        }
        else if (strcmp(movimento_2, "a2") == 0)
        {
            a2 = jogador_atual;
        }
        else if (strcmp(movimento_2, "a3") == 0)
        {
            a3 = jogador_atual;
        }
        else if (strcmp(movimento_2, "b1") == 0)
        {
            b1 = jogador_atual;
        }
        else if (strcmp(movimento_2, "b2") == 0)
        {
            b2 = jogador_atual;
        }
        else if (strcmp(movimento_2, "b3") == 0)
        {
            b3 = jogador_atual;
        }
        else if (strcmp(movimento_2, "c1") == 0)
        {
            c1 = jogador_atual;
        }
        else if (strcmp(movimento_2, "c2") == 0)
        {
            c2 = jogador_atual;
        }
        else if (strcmp(movimento_2, "c3") == 0)
        {
            c3 = jogador_atual;
        }
        else if (
        a1 != ' ' && a2 != ' ' && a3 != ' ' &&
        b1 != ' ' && b2 != ' ' && b3 != ' ' &&
        c1 != ' ' && c2 != ' ' && c3 != ' ') 
        {
        printf("Empate!\n");
        break;
        }

        printf("\n   1   2   3");
        printf("\na  %c | %c | %c",a1, a2, a3);
        printf("\n  ---|---|---");
        printf("\nb  %c | %c | %c",b1, b2, b3);
        printf("\n  ---|---|---"); 
        printf("\nc  %c | %c | %c\n",c1, c2, c3);

        if (a1 == a2 && a2 == a3 && a1 != ' ') // verifica se alguem ganhou
        {
            if (a1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu 
            {
                if (jogador_1 == 'O') // 
                {
                    valor_atual = valor_1; // verifica se foi o jogador 1 ou 2
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2;
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (b1 == b2 && b2 == b3 && b1 != ' ') // verifica se alguem ganhou
        {
            if (b1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (c1 == c2 && c2 == c3 && c1 != ' ') // verifica se alguem ganhou
        {
            if (c1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (a1 == b1 && b1 == c1 && a1 != ' ') // se alguem ganhou
        {
            if (a1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (a2 == b2 && b2 == c2 && a2 != ' ') // verifica se alguem ganhou
        {
            if (a2 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (a3 == b3 && b3 == c3 && a3 != ' ') // verifica se alguem ganhou
        {
            if (a3 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",jogador_atual);
            break;
        }
        else if (a1 == b2 && b2 == c3 && a1 != ' ') // verifica se alguem ganhou
        {
            if (a1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // ent?o foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d ? o vencedor",valor_atual);
            break;
        }
        else if (c1 == b2 && b2 == a3 && c1 != ' ') // verifica se alguem ganhou
        {
            if (c1 == 'X') // verifica se foi o X ou O que venceu
            {
                if (jogador_1 == 'X') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1;
                }
                else // então foi o jogador 2 que venceu
                {
                    valor_atual = valor_2; 
                }
            }
            else // então foi O que venceu
            {
                if (jogador_1 == 'O') // verifica se foi o jogador 1 ou 2
                {
                    valor_atual = valor_1; 
                }
                else
                {
                    valor_atual = valor_2; // então foi o jogador 2 que venceu
                }
            }
            printf("Jogador %d é o vencedor",valor_atual);
            break;
        }
        else if (
        a1 != ' ' && a2 != ' ' && a3 != ' ' &&
        b1 != ' ' && b2 != ' ' && b3 != ' ' &&
        c1 != ' ' && c2 != ' ' && c3 != ' ') 
        {
        printf("Empate!\n");
        break;
        }

    };
}
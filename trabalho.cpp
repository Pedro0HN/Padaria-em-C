#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    // Menus
    int opcao;
    int menu;
    int ope;

    // Usuário 
    double matricula = 0;
    char nome[100] = "N/A";
    char endereco[50];
    char telefone[50];
    int dia = 0, mes = 0, ano = 0;
    double salario = 0;
    char turno[50];

    // Cadastro de produto 
    int diap = 0, mesp = 0, anop = 0;
    double estoque = 0;
    double codigo = 0;
    double preco = 0;
    char tamanho[20];
    char descricao[100];

    // Cadastro de vendas
    int quant = 0; 
    double faturatotal = 0;
    double totalVenda = 0;

    do {
        printf("---------- Menu ------------\n");
        printf("Selecione uma opção:\n");
        printf(" 1 - Cadastro de funcionários\n");
        printf(" 2 - Cadastro de produto\n");
        printf(" 3 - Cadastro de venda\n");
        printf(" 4 - Encerrar Programa\n");
        printf("Digite a opção: ");
        scanf("%d", &opcao);

        if (opcao > 4 || opcao <= 0) {
            system("cls");
            printf("Número incorreto, tente novamente.\n\n");
        }

        switch (opcao) {
            // ----------------------------- FUNCIONÁRIO -----------------------------
            case 1:
                do {
                    printf("----------- Menu -----------\n");
                    printf("1 - Cadastrar Funcionário\n");
                    printf("2 - Visualizar os dados dos funcionários\n");
                    printf("Digite qual opção deseja: ");
                    scanf("%d", &menu);

                    if (menu < 1 || menu > 2) {
                        system("cls");
                        printf("Número incorreto. Tente novamente\n\n");
                    }
                } while (menu < 1 || menu > 2);

                if (menu == 1) {
                    // Matrícula
                    do {
                        printf("------------ Menu ---------\n");
                        printf("Qual a sua matrícula?\n");
                        scanf("%lf", &matricula);

                        if (matricula <= 0) {
                            system("cls");
                            printf("A matrícula não pode ser menor que 0.\n\n");
                        }
                    } while (matricula <= 0);

                    getchar();
                    // Nome
                    printf("Qual seu nome: ");
                    fgets(nome, sizeof(nome), stdin);
                    nome[strcspn(nome, "\n")] = '\0';

                    // Endereço
                    printf("Qual seu endereço (cep): ");
                    fgets(endereco, sizeof(endereco), stdin);
                    endereco[strcspn(endereco, "\n")] = '\0';

                    // Telefone
                    printf("Qual seu número de telefone: ");
                    fgets(telefone, sizeof(telefone), stdin);
                    telefone[strcspn(telefone, "\n")] = '\0';

                    // Data de nascimento
                    do {
                        printf("Que dia você nasceu? ");
                        scanf("%d", &dia);
                        if (dia <= 0 || dia > 31) {
                            system("cls");
                            printf("Dia incorreto. Tente novamente\n\n");
                        }
                    } while (dia <= 0 || dia > 31);

                    do {
                        printf("Que mês você nasceu? ");
                        scanf("%d", &mes);
                        if (mes < 1 || mes > 12) {
                            system("cls");
                            printf("Mês incorreto. Tente novamente\n\n");
                        }
                    } while (mes < 1 || mes > 12);

                    do {
                        printf("Que ano você nasceu? ");
                        scanf("%d", &ano);
                        if (ano > 2017 || ano < 1965) {
                            system("cls");
                            printf("Nascimento não permitido pela lei\n\n");
                        }
                    } while (ano > 2017 || ano < 1965);

                    // Salário 
                    do {
                        printf("Digite seu salário: ");
                        scanf("%lf", &salario);
                        if (salario < 0) {
                            system("cls");
                            printf("O salário não pode ser menor que 0");
                        }
                    } while (salario < 0);

                    // Turno
                    getchar();
                    printf("Digite qual turno você trabalha: ");
                    fgets(turno, sizeof(turno), stdin);
                    turno[strcspn(turno, "\n")] = '\0';

                    printf("\nCadastro concluído!\n");
                    break;
                }

                if (menu == 2) {
                    system("cls");
                    printf("Matrícula: %.0lf\n", matricula);
                    printf("Nome: %s\n", nome);
                    printf("Endereço: %s\n", endereco);
                    printf("Telefone: %s\n", telefone);
                    printf("Data de Nascimento: %02d/%02d/%d\n", dia, mes, ano);
                    printf("Salário: R$ %.2lf\n", salario);
                    printf("Turno: %s\n", turno);
                }
                break;

            // ----------------------------- PRODUTO -----------------------------
            case 2:
                do {
                    printf("----------- Menu -----------\n");
                    printf("1 - Cadastro de estoque\n");
                    printf("2 - Visualizar estoque\n");
                    printf("Digite a opção que deseja: ");
                    scanf("%d", &ope);

                    if (ope < 1 || ope > 2) {
                        system("cls");
                        printf("\nNúmero incorreto. Tente novamente\n\n");
                    }
                } while (ope < 1 || ope > 2);

                if (ope == 1) {
                    printf("\nInforme o código do produto: ");
                    scanf("%lf", &codigo);

                    do {
                        printf("\nData de validade, dia: ");
                        scanf("%d", &diap);
                        if (diap <= 0 || diap > 31) {
                            system("cls");
                            printf("Dia incorreto. Tente novamente\n\n");
                        }
                    } while (diap < 1 || diap > 31);

                    do {
                        printf("\nData de validade, mês: ");
                        scanf("%d", &mesp);
                        if (mesp <= 0 || mesp > 12) {
                            system("cls");
                            printf("Mês incorreto. Tente novamente\n\n");
                        }
                    } while (mesp < 1 || mesp > 12);

                    do {
                        printf("\nData de validade, ano: ");
                        scanf("%d", &anop);
                        if (anop < 2025) {
                            system("cls");
                            printf("Ano incorreto. Tente novamente\n\n");
                        }
                    } while (anop < 2025);

                    do {
                        printf("\nInforme o preço do produto: ");
                        scanf("%lf", &preco);
                        if (preco <= 0) {
                            system("cls");
                            printf("Preço inválido. Tente novamente\n\n");
                        }
                    } while (preco <= 0);

                    do {
                        printf("\nInforme a quantidade em estoque: ");
                        scanf("%lf", &estoque);
                        if (estoque <= 0) {
                            system("cls");
                            printf("Número inválido. Tente novamente\n\n");
                        }
                    } while (estoque <= 0);

                    getchar();
                    printf("\nInforme o tamanho: ");
                    fgets(tamanho, sizeof(tamanho), stdin);
                    tamanho[strcspn(tamanho, "\n")] = '\0';

                    printf("\nDescrição do produto: ");
                    fgets(descricao, sizeof(descricao), stdin);
                    descricao[strcspn(descricao, "\n")] = '\0';

                    printf("\nCadastro concluído!\n");
                    break;
                }

                if (ope == 2) {
                    printf("\nCódigo do produto: %.0lf", codigo);
                    printf("\nData de validade: %02d/%02d/%d", diap, mesp, anop);
                    printf("\nPreço do produto: R$ %.2lf", preco);
                    printf("\nQuantidade em estoque: %.2lf", estoque);
                    printf("\nTamanho do produto: %s", tamanho);
                    printf("\nDescrição do produto: %s\n", descricao);
                    break;
                }
                break;

            // ----------------------------- VENDAS -----------------------------
            case 3:
                do {
                    printf("----------- Menu -----------\n");
                    printf("1 - O que deseja comprar?\n");
                    printf("Digite 1 para visualizar estoque e iniciar suas compras: ");

                    if (scanf("%d", &ope) != 1) {
                        printf("Entrada inválida! Digite um número.\n");
                        while (getchar() != '\n'); 
                        ope = 0;
                    }

                    if (ope != 1) {
                        system("cls");
                        printf("Número inválido. Tente novamente\n\n");
                    }
                } while (ope != 1);

                if (codigo == 0 || preco == 0 || estoque == 0) {
                    printf("\nNenhum produto cadastrado!\n");
                    break;
                }

                printf("\n--- Produto disponível ---\n");
                printf("Código: %.0lf\n", codigo);
                printf("Descrição: %s\n", descricao);
                printf("Tamanho: %s\n", tamanho);
                printf("Preço: R$ %.2lf\n", preco);
                printf("Quantidade em estoque: %.0lf\n", estoque);

            
				do{printf("\nDigite a quantidade que deseja comprar: ");
                if (scanf("%d", &quant) != 1) {
                    printf("Entrada inválida! Digite um número.\n");
                    while (getchar() != '\n'); 
                    
                }

                if (quant > estoque || quant <= 0) {
                	system("cls");
                    printf("Quantidade inválida! Estoque atual: %.0lf\n", estoque);
                    
                }
				
				}while(quant > estoque || quant <= 0);
                estoque -= quant;
                totalVenda = quant * preco;
                faturatotal += totalVenda;

                printf("\n--- RESUMO DA VENDA ---\n");
                if (matricula > 0) {
                    printf("Matrícula do funcionário: %.0lf\n", matricula);
                    printf("Nome do funcionário: %s\n", nome);
                } else {
                    printf("Matrícula do funcionário: N/A\n");
                    printf("Nome do funcionário: N/A\n");
                }
                printf("Produto: %s\n", descricao);
                printf("Quantidade comprada: %d\n", quant);
                printf("Valor total: R$ %.2lf\n", totalVenda);
                printf("Estoque restante: %.0lf\n", estoque);
                printf("Faturamento total acumulado: R$ %.2lf\n", faturatotal);

                break;
        }

    } while (opcao != 4);

    return 0;
}

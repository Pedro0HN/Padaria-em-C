#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"Portuguese");
	//Menus
	int opcao;int menu;
	// Usuario 
	double matricula; char nome[100];char endereco[50];char telefone[50];int dia;int mes;int ano;double salario;char turno[50];
	
	do{
		printf("----------Menu------------\n");
		printf("Selecione uma opção: \n 1- cadastro de funcionarios \n 2- Cadastro de produto \n 3- Cadastro de venda \n 4- Encerrar Programa \n");
		printf("Digite a opção: ");
		scanf("%d",&opcao);
		if(opcao > 4 || opcao <= 0){
			system("cls");
			printf("Numero incorreto,tente novamente. \n \n");
			
		}
	
	
	switch(opcao){
		case 1:
			do{
			printf("-----------Menu-----------\n");
			printf("1- Cadastrar Funcionario\n2-Visualizar os dados dos funcionarios \n");
			printf("Digite qual opção deseja: ");
			scanf("%d",&menu);
			if(menu < 1 || menu > 2){
				system("cls");
				printf("Numero incorreto. Tente novamente \n \n");}
			}while(menu < 1 || menu > 2);
			if(menu == 1){
				//matricula
				do{
				printf("------------Menu---------\n");
				printf("Qual a sua matricula? \n");
				scanf("%lf",&matricula);
				if(matricula <= 0){
					system("cls");
					printf("A matricula não pode ser menor que 0. \n \n");
				}
				}while(matricula <= 0);
				
				getchar();
				//nome
				printf("Qual seu nome: ");
				fgets(nome,sizeof(nome),stdin);
				nome[strcspn(nome,"\n")] = '\0';
				//endereco
				printf("Qual seu endereço(cep): ");
				fgets(endereco,sizeof(endereco),stdin);
				endereco[strcspn(endereco,"\n")] = '\0';
				//telefone
				printf("Qual seu numero de telefone: ");
				fgets(telefone,sizeof(telefone),stdin);
				telefone[strcspn(telefone,"\n")] = '\0';
				
				//Data de nascimento
				
				//dia
				do{
				printf("Que dia você nasceu? ");
				scanf("%d",&dia);
				if(dia<= 0 || dia > 31){
					system("cls");
					printf("Dia incorreto. Tente novamente \n \n");}
				}while(dia <= 0 || dia>31);
				//mes	
				do{
				printf("Que mês você nasceu? ");
				scanf("%d",&mes);
				if(mes < 1 || mes > 12){
					system("cls");
					printf("Mês incorreto. Tente Novamente \n \n");}
				}while(mes < 1 || mes > 12);
				//ano
				do{printf("Que ano você nasceu? ");
				scanf("%d",&ano);
				if(ano>2017 || ano < 1965){
					system("cls");
					printf("Nascimento não permitido para a lei \n \n");
				}}while(ano>2017 || ano < 1965);
				
				//salario 
				do{
				printf("Digite seu salario: ");
				scanf("%lf",&salario);
				if(salario<0){
					system("cls");
					printf("O salario não pode ser menor que 0");
				}
				}while(salario < 0);
				
				// turno
				getchar();
				printf("Digite qual turno você trabalha: ");
				fgets(turno,sizeof(turno),stdin);
				turno[strcspn(turno,"\n")] = '\0';
				printf("\nCadastro concluído!\n");
				
				break;
				
				
			}if(menu ==2){
				 	system("cls");
                    printf("Matrícula: %.0lf\n", matricula);
                    printf("Nome: %s\n", nome);
                    printf("Endereço: %s\n", endereco);
                    printf("Telefone: %s\n", telefone);
                    printf("Data de Nascimento: %02d/%02d/%d\n", dia, mes, ano);
                    printf("Salário: R$ %.2lf\n", salario);
                    printf("Turno: %s\n", turno);
			}
	} }  while(opcao != 4);
	
}


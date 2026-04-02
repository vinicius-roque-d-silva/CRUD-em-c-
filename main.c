#includ <stdio.h>
#includ <stdlib.h>
#includ <string.h>

typedef struct {
	int id;
	char nome [50];
	float preco;
	} produto;
	
	const char *DB_FILE = "database.csv";
	
	//funções auxiliares
	
	void limparTela() {
		#ifdef _WIN32
			system("clear");
		#else
			system("clear");
		#endif
	}
	
	// Cadastro de produtos
	
	void criarProdutos(){
		FILE *fopen(DB_FILE, "a");
		produto p;
		
		printf("\n--- Novo Produto ---\n");
		printf("ID:"); scanf("%d", &p.id);
		printf("nome:"); scanf("%´[^\n]s" p.nome);
		printf("preco: "); scanf("%f", &p.preco;)
		
		fprintf(file, "%d,%s,%.2f\n", p.id, p.nome, p.preco);
		fclose(file);
		printf("\nsalvo com sucesso!");
		getchar(); getchar();
	}
	
	// lista todos os produtos
	
	void listarProdutos(){
	FILE *file = fopen(DB_FILE, "r");
	if (!file){
		printf("banco de dados vazio ou nao encontrado.\n");
		return;
	}
	
	produto p;
	printf("\n--- Lista de produtos ---\n");
	printf("%-5s | %-20s | %-10s\n", "ID", "Nome", "Preco");
	printf("------------------------------------------\n");
	
	while (fscanf(file, "%d,%[^,],%f\n", &p.id, p.nome, &p.preco) != EOF) {
		printf("%-5d | %-20s | R$ %-10.2f\n", p.id, p.nome, p.preco);
	}
	
	fclose(file);
    printf("\nPressione Enter para voltar...");
    getchar(); getchar();
}
	
// Remover por ID 
void excluirProduto() {
    int idBusca, achou = 0;
    printf("\nDigite o ID para excluir: ");
    scanf("%d", &idBusca);

    FILE *file = fopen(DB_FILE, "r");
    FILE *temp = fopen("temp.csv", "w");
    
    Produto p;
    while (fscanf(file, "%d,%[^,],%f\n", &p.id, p.nome, &p.preco) != EOF) {
        if (p.id != idBusca) {
            fprintf(temp, "%d,%s,%.2f\n", p.id, p.nome, p.preco);
        } else {
            achou = 1;
        }
    }

    fclose(file);
    fclose(temp);

    remove(DB_FILE);
    rename("temp.csv", DB_FILE);

    if (achou) printf("Produto removido!\n");
    else printf("ID nao encontrado.\n");
    
    getchar(); getchar();
}

// Menu Principal 
int main() {
    int opcao;

    do {
        limparTela();
        printf("==============================\n");
        printf("      SISTEMA MINI-DB C       \n");
        printf("==============================\n");
        printf("1. Adicionar Produto\n");
        printf("2. Listar Produtos\n");
        printf("3. Excluir Produto\n");
        printf("4. Sair\n");
        printf("------------------------------\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: criarProduto(); break;
            case 2: listarProdutos(); break;
            case 3: excluirProduto(); break;
            case 4: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 4);

    return 0;
}	
	
	
	
	
	
	
	
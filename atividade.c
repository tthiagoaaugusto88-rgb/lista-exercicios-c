#include <stdio.h>


int main(){

 
	int opcao = 1;
	
	while(opcao != 0)
	{
		
	
	
printf("\n===== MENU DE EXERCICIOS =====\n");
printf("1 - Multiplicacao de dois numeros\n");
printf("2 - Antecessor e sucessor\n");
printf("3 - Quociente e resto da divisao\n");
printf("4 - Soma, produto e quociente\n");
printf("5 - Converter cm para polegadas\n");
printf("6 - Area de um circulo\n");
printf("7 - Area e volume de um cilindro\n");
printf("8 - Salario com comissao\n");
printf("9 - Troca de valores A e B\n");
printf("10 - Cedulas de caixa eletronico\n");
printf("11 - Troco de compra\n");
printf("12 - Medias e soma das medias\n");
printf("13 - Preco final de automovel\n");
printf("14 - Numero: zero, positivo ou negativo\n");
printf("0 - Sair\n");
printf("==============================\n");

printf("Escolha uma opcao: ");
scanf("%d", &opcao);


switch(opcao){

    
        case 1: {
	printf("Multiplicação de dois números\n");		
    int n1, n2, resultado;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);

    printf("Digite o segundo numero: ");
    scanf("%d", &n2);

    resultado = n1 * n2;

    printf("Resultado da multiplicacao: %d\n", resultado);
    break;
}
        

    case 2:{
        printf("Antecessor e sucessor\n");
        int n1, sucessor, antecessor;
        
        printf("Digite um numero: ");
        scanf("%d", &n1);
        
        antecessor = n1 - 1;
        sucessor = n1 + 1;
        
        printf("O antecessor desse número é %d \n", antecessor);
		printf("O sucessor desse número é %d \n", sucessor);
        break;
	}
    case 3:{
        printf("Quociente e resto\n");
        int n1, n2, quociente, resto;
        
        printf("Digite um numero: ");
        scanf("%d", &n1);
        
        printf("Digite outro numero: ");
        scanf("%d", &n2);
        
        if(n2==0){
			printf("Não é possivel dividir por zero\n");
		}
        else
		{
		quociente = n1 / n2;
        resto = n1 % n2;
        
        printf("O quociente desses dois números é %d\n", quociente);
		printf("O resto desses dois números é %d\n", resto);
		}
       
        break;
	}

    case 4:{
        printf("Soma, produto e quociente\n");
        int n1, n2, soma, produto, quociente;
        
		printf("Digite um numero: ");
        scanf("%d", &n1);
        
		printf("Digite outro numero: ");
        scanf("%d", &n2);
        
        soma = n1 + n2;
        produto = n1 * n2;
        quociente = n1 /  n2;
        
        printf("A soma dos dois numeros é %d\n", soma);
        printf("O produto dos dois numeros é %d\n", produto);
		printf("O quociente dos dois numeros é %d\n", quociente);
        break;
	}

    case 5:{
        printf("Conversao cm para polegadas\n");
        int cm, polegada;
        printf("Digite um numero em cm: ");
        scanf("%d", &cm);
        
        polegada = cm/ 2.54;
        
        printf("Isso sao %d polegadas\n", polegada);
        break;
	}

    case 6:{
        printf("Area do circulo\n");
        float raio, area;
        
        printf("Digite um raio de um circulo\n");
        scanf("%f", &raio);
        
        area = 3.14 * raio * raio;
        
		printf("Area do circulo: %.2f\n", area);
        
        break;
	}
    case 7:{
        printf("Cilindro (area e volume)\n");
        float raio, altura, area, volume;
        
        printf("Digite raio: ");
        scanf("%f", &raio);
        
        printf("Digite a altura: ");
        scanf("%f", &altura);
        
        area = 2 * 3.14 * raio * (altura + raio);
        volume = 3.14 * raio * raio * altura;
        
        printf("Area do cilindro: %.2f \n", area);
        printf("Volume do cilindro: %.2f \n", volume);
        break;
	}

    case 8:{
        printf("Salario com comissao\n");
        int salario, venda, final;
        
        printf("Digite so salario: ");
        scanf("%d", &salario);
        
        printf("Digite a quantidade de vendas ao mes: ");
        scanf("%d", &venda);
        
        final = salario + (venda * 0.15);
        
        printf("Salario final é %d", final);
        break;
	}

    case 9:{
        printf("Troca de valores\n");
		int a, b, c;
		
		printf("Digite o primeiro valor: ");
		scanf("%d", &a);
		
		printf("Digite o segundo valor: ");
		scanf("%d", &b);
		
		c = a;
		a = b;
		b = c;
		
		printf("O primeiro valor é %d\n", a);
		printf("O segundo valor é %d\n", b);
		
        break;
	}
    case 10:{
        printf("Cedulas do caixa\n");
        int valor;
        
        printf("Digite o valor para saque: ");
        scanf("%d", &valor);
        
        	int n100 = valor / 100;
		    valor = valor % 100;
		
		    int n50 = valor / 50;
		    valor = valor % 50;
		
		    int n20 = valor / 20;
		    valor = valor % 20;
		
		    int n10 = valor / 10;
		    valor = valor % 10;
		
		    int n5 = valor / 5;
		    valor = valor % 5;
		
		    int n2 = valor / 2;
		    valor = valor % 2;
		
		    int n1 = valor;
		
		    printf("Notas de 100: %d\n", n100);
		    printf("Notas de 50: %d\n", n50);
		    printf("Notas de 20: %d\n", n20);
		    printf("Notas de 10: %d\n", n10);
		    printf("Notas de 5: %d\n", n5);
		    printf("Notas de 2: %d\n", n2);
		    printf("Notas de 1: %d\n", n1);

        break;
}
    case 11:{
        printf("Troco\n");
        int compra, pago, sobra;
        
        printf("Digite o valor da compra: ");
        scanf("%d", &compra);
        
        printf("Digite o valor pago: ");
        scanf("%d", &pago);
        
        sobra = pago - compra;
        
        	int n100 = sobra / 100;
		    sobra = sobra % 100;
		
		    int n50 = sobra / 50;
		    sobra = sobra % 50;
		
		    int n20 = sobra / 20;
		    sobra = sobra % 20;
		
		    int n10 = sobra / 10;
		    sobra = sobra % 10;
		
		    int n5 = sobra / 5;
		    sobra = sobra % 5;
		
		    int n2 = sobra / 2;
		    sobra = sobra % 2;
		
		    int n1 = sobra;
		    
		    printf("Notas de 100: %d\n", n100);
		    printf("Notas de 50: %d\n", n50);
		    printf("Notas de 20: %d\n", n20);
		    printf("Notas de 10: %d\n", n10);
		    printf("Notas de 5: %d\n", n5);
		    printf("Notas de 2: %d\n", n2);
		    printf("Notas de 1: %d\n", n1);

        
        
        break;
}
    case 12:{
        printf("Medias\n");
        int media1 = (7 + 8 + 9 ) / 3;
        int media2 = (4 + 5 + 6 ) / 3;
        int soma = media1 + media2;
        float media3 = soma / 2;
        
        printf("Primeira media %d\n", media1);
        printf("Segunda media %d\n", media2);
        printf("Soma das media %d\n", soma);
        printf("media das medias %.2f\n", media3);
        break;
	}
    case 13:{
        printf("Preco final de automovel\n");
        int preco;
         printf("Digite o preco da fabrica\n");
         scanf("%d", &preco);
         
         int imposto = preco * 0.45;
         int revendedor = preco * 0.28;
         int final = preco + imposto + revendedor;
         
         printf("O preco final e %d", final);
        break;
	}

    case 14:{
        printf("Numero: zero, positivo ou negativo\n");
         int numero;

	    printf("Digite um numero: ");
	    scanf("%d", &numero);
	
	    if(numero > 0){
	        printf("Numero positivo\n");
	    }
	    else if(numero < 0){
	        printf("Numero negativo\n");
	    }
	    else{
	        printf("Numero zero\n");
	    }
        break;
	}
    case 0:
        printf("Saindo...\n");
        break;

    default:
        printf("Opcao invalida!\n");
}
}

	return 0;

	
	}
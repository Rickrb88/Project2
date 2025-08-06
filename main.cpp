
// Remova a linha inválida "#main.h" do início do arquivo.
// Se precisar incluir um cabeçalho, use #include "main.h" (se existir esse arquivo).
// O código corrigido deve começar assim:

#include <stdio.h>


// ...restante do código permanece igual...



int main() {
	int tv_2020, tv_2021, tv_2022;

	int noteb_2020, noteb_2021, noteb_2022;

	int smart_2020, smart_2021, smart_2022;
	float media_2020 = 0;

	float media_2021 = 0;

	float media_2022 = 0;

	printf("Digite o numero de televisores vendidos em 2020: ");
	scanf_s("%d", &tv_2020);
	printf("Digite o numero de televisores vendidos em 2021: ");
	scanf_s("%d", &tv_2021);
	printf("Digite o numero de televisores vendidos em 2022: ");
	scanf_s("%d", &tv_2022);
	printf("Digite o numero de notebooks vendidos em 2020: ");
	scanf_s("%d", &noteb_2020);
	printf("Digite o numero de notebooks vendidos em 2021: ");
	scanf_s("%d", &noteb_2021);
	printf("Digite o numero de notebooks vendidos em 2022: ");
	scanf_s("%d", &noteb_2022);
	printf("Digite o numero de smartphones vendidos em 2020: ");
	scanf_s("%d", &smart_2020);
	printf("Digite o numero de smartphones vendidos em 2021: ");
	scanf_s("%d", &smart_2021);
	printf("Digite o numero de smartphones vendidos em 2022: ");
	scanf_s("%d", &smart_2022);

	media_2020 = (tv_2020 + noteb_2020 + smart_2020) / 3.0;
	media_2021 = (tv_2021 + noteb_2021 + smart_2021) / 3.0;
	media_2022 = (tv_2022 + noteb_2022 + smart_2022) / 3.0;
	printf("Media de vendas de 2020: %.2f\n", media_2020);
	printf("Media de vendas de 2021: %.2f\n", media_2021);
	printf("Media de vendas de 2022: %.2f\n", media_2022);
	if (media_2020 > media_2021 && media_2020 > media_2022) {
		printf("A maior media de vendas foi em 2020: %.2f\n", media_2020);
	}
	else if (media_2021 > media_2020 && media_2021 > media_2022) {
		printf("A maior media de vendas foi em 2021: %.2f\n", media_2021);
	}
	else {
		printf("A maior media de vendas foi em 2022: %.2f\n", media_2022);
	}
	if (media_2020 < media_2021 && media_2020 < media_2022) {
		printf("A menor media de vendas foi em 2020: %.2f\n", media_2020);
	}
	else if (media_2021 < media_2020 && media_2021 < media_2022) {
		printf("A menor media de vendas foi em 2021: %.2f\n", media_2021);
	}
	else {
		printf("A menor media de vendas foi em 2022: %.2f\n", media_2022);
	}
	printf("A media de vendas dos 3 anos foi: %.2f\n", (media_2020 + media_2021 + media_2022) / 3.0);


	return 0;
}
#1 Padrão ASCII

O padrão ASCII está presente na linguagem C há bastante tempo, temos que modificadores de acesso têm este padrão para facilidade,
como C não oferece formas de executar operações de E/S, então o uso da biblioteca padrão C é indispensável (pelo menos para a maioria dos compiladores);
Como os códigos nesta linguagem possuem seu padrão em ANSI, temos acesso à liberdade para tratar tipos de forma mais interpretativa, para resolução dos nossos problemas,
pode parecer meio confuso a princípio, porém quando se estuda mais a fundo conseguimos perceber usos que funcionam de forma logicamente correta, porém nem um pouco formal.

    int main() {
      char letra = 'a';
      char proxima = letra + 1;

      printf("Letra atual: %c\n", letra);
      printf("Proxima letra: %c\n", proxima);

      return 0;
    }

Perceba que 'a' na tabela ASCII representa o valor 97, enquanto o caractere 'b' representa 98, para acessar um termo em função de uma soma, entendemos a atribuição dos
conhecimentos práticos que levam a tabela ASCII a ser levada em consideração em alguns problemas;

Porém, do que isto adianta na explicação deste código que é de certa forma pequeno?, bem, poderia dizer fugindo um pouco da pergunta, falando sobre o engenheiro que popularizou a
criação de objetos em ponto flutuante que usam caracteres para dimensioná-los ao invés de figuras prontas, o que na verdade eu simplesmente estaria te enrolando, já que isto
foi simplesmente uma escolha artística do criador, que se aproveitou da maleabilidade do C para criar um projeto de um único arquivo que consegue fazer uma projeção 2D e ao mesmo
tempo faz uma rotação de objeto 3D, usando apenas matemática e puro código.

#2 "Simplório Projeto" e Conhecimento Humano Aplicado

Bem, simplório projeto, já que a criação original que inspirou este tem como base não um cubo, mas sim um donut, um donut giratório feito a partir de caracteres da tabela ASCII;
Pelo menos não é exagero pensar que aqui o trabalho foi bem mais simples, ora, um quadrado ainda é uma figura 3D baseada em um polígono plano de 4 arestas, porém não se deve dizer
que não exige técnica ou conhecimento de alguma área em específico para se fazer este tipo de código;
Nunca escondi meu desdém quanto a ter conhecimento apenas por tê-lo, quero dizer, por que hoje em dia pensamos que aprender sobre função afim, ou quanto a Nicolau Maquiavel propor
que ações, ainda que consideradas más, ainda são ações e que estas podem ser usadas de forma estratégica (como abandonar o senso de parâmetros formais em C), não nos serviria para
mais nada?, simplesmente ignorância pensar que tudo consegue ser simples, este projeto, mesmo que diferente do original, não tende a ser menos simples ao ponto de ser entendível apenas
por dissertar sobre, exige proficiência em analisá-lo e entender um pouco sobre como se estende o conhecimento humano aplicado.

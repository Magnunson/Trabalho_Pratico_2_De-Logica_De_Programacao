SISTEMA DE GESTÃO DE ESTUDANTES EM LINGUAGEM C:
Relatório Técnico de Implementação e Análise Algorítmica
Trabalho prático apresentado como requisito parcial para a obtenção de nota na disciplina de Lógica de Programação II, no Curso de Engenharia Informática da Universidade Kimpa Vita.
AUTORES:
ADMILSOM MATEUS GOMES
 BERNARO F. C. GUNZA
 GERALDO NOEL
HORVANDA M..M. FILIPE 
MAGNUSON A.  K..TWEETYMONA

1. INTRODUÇÃO
O presente relatório técnico aborda o desenvolvimento e a fundamentação teórica do Sistemade Gestão de Dados de Estudantes, uma aplicação modular baseada em consola e desenvolvida na linguagem de programação C. O projeto constitui um elemento central de avaliação para a cadeira de Lógica de Programação II, inserida na matriz curricular do curso de Engenharia Informática da Universidade Kimpa Vita (UNIKIVI). A transposição prática dos conceitos abstratos de fluxogramas e pseudocódigo — amplamente consolidados na sebenta teórica da disciplina — para um ambiente real de desenvolvimento exige rigor técnico na gestão da memória principal e secundária do computador. Através deste ecossistema, os estudantes exercitam competências essenciais como a estruturação heterogénea de dados (struct), a modularização inteligente através de funções explícitas, e o tratamento defensivo de erros em fluxos de Entrada e Saída (I/O) de ficheiros. 

2. OBJETIVOS DO PROJETO
2.1 Objetivo Geral
•	Implementar uma aplicação integrada na linguagem C que simula com precisão o controle informático de uma secretaria acadêmica, priorizando a estabilidade, a usabilidade e a persistência correta dos dados em disco.
2.2 Objetivos Específicos
•	Conceber uma estrutura de dados de tipo struct apta a unificar os dados de identificação e aproveitamento pedagógico de cada aluno.
•	Garantir o fluxo bidirecional de dados através de algoritmos de leitura e escrita em ficheiros de texto (.txt) e ficheiros binários (.dat ou .bin).
•	Incorporar três metodologias clássicas de ordenação em memoria principal para organizar os registos sob diferentes prismas de análise.
•	Desenvolver rotinas de pesquisa sequencial (linear) e de pesquisa dicotómica (binária) para testar a relação entre ordenação prévia e eficiência de busca.
•	Construir um menu interactivo e resiliente a falhas de digitação por parte do utilizador. 
3. ARQUITETURA DE DADOS E MODULARIZAÇÃO
3.1 Modelagem da Entidade Principal
Seguindo estritamente as diretrizes do enunciado do projeto, o sistema centraliza as informações no tipo estruturado Estudante. A escolha dos tipos primitivos foi feita de modo a otimizar o espaço físico em memória:

3.2 Divisão Modular das Funções
Estrutura de Código, o escopo global foi segmentado em funções com responsabilidades únicas e bem delimitadas. A Tabela 1 esquematiza a distribuição das tarefas do sistema.

4. ANÁLISE DOS ALGORITMOS IMPLEMENTADOS
4.1 Métodos de Ordenação (Três Critérios)
Conforme instruído pelo docente no guião de avaliação, o grupo integrou três métodos distintos:
1. Bubble Sort (Matrícula): Um algoritmo iterativo baseado na flutuação e troca de elementos adjacentes. É utilizado para organizar a turma em ordem crescente de matrícula.
2. Selection Sort (Nome): Localiza sequencialmente o menor elemento alfabético restante e posiciona-o na porção inicial do vetor. Utiliza a função strcmp para estabelecer a relação de ordem lexicográfica entre as strings.
3.  Insertion Sort (Nota): Insere cada elemento na sua posição correta relativamente aos itens já ordenados, funcionando de forma análoga à organização de um baralho de cartas. Foi parametrizado para ordenar as notas em ordem decrescente, evidenciando os melhores alunos.
4.2 Mecanismos de Pesquisa e Recuperação
•	Abordagem Linear: Varre o vetor desde o índice zero até ao limite de registros quando a ordenação do vetor não pode ser garantida previamente.
•	Abordagem Binária: Opera reduzindo o espaço de busca a metade a cada iteração execução do Bubble Sort por matrícula antes de franquear o acesso a esta busca, respeitando a premissa matemática do algoritmo. 

5. TRATAMENTO DE ERROS E ROBUSTEZ (CONFIABILIDADE)
Para avaliação de confiabilidade, o programa implementa barreiras lógicas para blindar a execução contra falhas de I/O. Um exemplo clássico corrigido em laboratório envolve o manuseio estrito dos descritores de ficheiro em C. A consistência na nomenclatura dos ponteiros do tipo FILE* é crucial. Variáveis locais destinadas a receber o endereço de streams de arquivos (como ficheiro) devem ser uniformizadas em todo o bloco operacional (como nas rotinas de fwrite e fclose), prevenindo o erro fatal de compilação 'file' undeclared e assegurando que o encerramento do canal com o sistema operativo ocorra de forma segura, sem vazamentos de memória. A verificação sistemática do retorno nulo (NULL) no ato do fone impede que o ponteiro execute operações indesejadas de escrita ou leitura caso o arquivo de texto inicial seja apagado por engano pelo utilizador. 

CONCLUSÃO
A realização deste projeto provou ser uma experiência indispensável para consolidar o entendimento prático das estruturas de dados na Faculdade de Engenharia da UNIKIVI. Aconversão dos paradigmas de fluxo condicional estruturado para a sintaxe imperativa e fortemente tipada da linguagem C deu-se de forma fluida, validando os modelos pedagógicos aplicados nas aulas teóricas. Os testes de stress executados demonstraram que o reaproveitamento de código em módulos separados reduz drasticamente as linhas redundantes do programa e simplifica a localização de bugs. Conclui-se que o software desenvolvido atende com rigor todos os critérios de avaliação propostos: usabilidade, confiabilidade de I/O, rigor algorítmico e modularidade. 


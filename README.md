# Computação Gráfica — OpenGL Examples

Este repositório contém diversos exemplos e exercícios de Computação Gráfica usando OpenGL em C/C++.

**Overview**
- **Project:** colecao de exemplos e exercícios de OpenGL (C/C++).
- **Location:** todo o código está em subpastas dentro do repositorio (por exemplo `exemplos_opengl/`, `exercicios/`, `trabalho1/`).

**Dependencies**
- **Libraries:** OpenGL, GLU e GLUT (ou FreeGLUT).
- **Linux (Debian/Ubuntu) instalação sugerida:**

```
sudo apt-get update
sudo apt-get install build-essential freeglut3-dev libglu1-mesa-dev libgl1-mesa-dev
```

**Compilar e executar**

Todos os exemplos C/C++ podem ser compilados com o compilador `gcc` (para `.c`) ou `g++` (para `.cpp`).

- Comando genérico (C):

```
gcc -o <nome_executavel> <arquivo.c> -lglut -lGL -lGLU -lm
```

- Comando genérico (C++):

```
g++ -o <nome_executavel> <arquivo.cpp> -lglut -lGL -lGLU -lm
```

Exemplo: compilar e executar `cubo.c` que está em `exemplos_opengl/`:

```
cd exemplos_opengl
gcc -o cubo cubo.c -lglut -lGL -lGLU -lm
./cubo
```

Se um exemplo depende de outros arquivos (headers ou fontes), inclua todos os arquivos fontes no comando `gcc`/`g++`.

**Estrutura do repositório (resumo)**
- `exemplos_opengl/` — exemplos variados (cubo, linhas, objetos, imagens, fontes, etc.)
- `exercicios/` — exercícios organizados por tema
- `trabalho1/` — código do trabalho 1 sobre manipulacoes geometricas
- `conversor_cores/`, `casa/` — projetos menores/experimentos

**Dicas e resolução de problemas**
- Se ocorrer erro relacionado a `GL/glut.h` ou símbolos do GL, verifique se `freeglut3-dev` e `libgl1-mesa-dev` estão instalados.
- Em distribuições que não usam `apt`, instale os pacotes equivalentes via o gerenciador de pacotes da sua distribuição.
- Use `gdb` ou prints para depurar; muitos exemplos OpenGL podem falhar silenciosamente se shaders/recursos não forem encontrados.

Gerado em: 2025-11-20

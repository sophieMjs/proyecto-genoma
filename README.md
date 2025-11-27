# Proyecto Genoma

**Procesamiento de genomas en formato FASTA con estructuras de datos en C++**

Programa de consola que carga genomas en formato FASTA y permite analizarlos, comprimirlos con un árbol de Huffman y recorrer cada secuencia como un grafo para encontrar rutas de costo mínimo. Se construyó en tres entregas; cada una es un commit (y una etiqueta) de este repositorio.

## Evolución por entregas

```mermaid
timeline
    title Proyecto Genoma
    Entrega 1 : Carga y guardado FASTA : Listado de secuencias : Histograma de bases : Búsqueda y enmascarado de subsecuencias
    Entrega 2 : Árbol de Huffman : Codificación a binario .fabin : Decodificación a FASTA
    Entrega final : Secuencia como grafo : Ruta más corta (Dijkstra) : Base más remota
```

## Diseño (TADs)

```mermaid
classDiagram
    Genoma "1" o-- "*" Secuencia
    ArchivoFasta ..> Genoma : carga / guarda
    Codificador ..> ArbolHuffman : usa
    ArbolHuffman "1" o-- "*" Nodo
    Codificador ..> Genoma : codifica / decodifica
    Comando ..> Genoma : ejecuta
    class Secuencia { nombre; bases; anchoBase; completa }
    class Genoma { secuencias; histograma(); esSubsecuencia(); enmascarar(); rutaMasCorta(); baseRemota() }
    class ArchivoFasta { cargar(); guardar() }
    class ArbolHuffman { construir(frecuencias); codigos() }
    class Codificador { codificar(); decodificar() }
    class Comando { montarAyuda(); ayudaPorComando() }
```

## Comandos

| Comando | Descripción |
|---------|-------------|
| `cargar <archivo>` | Carga las secuencias de un archivo FASTA |
| `listar_secuencias` | Muestra cada secuencia, su cantidad de bases y si está completa |
| `histograma <secuencia>` | Frecuencia de cada base (A, C, G, T, U, …) |
| `es_subsecuencia <sub>` | Cuenta cuántas veces aparece una subsecuencia |
| `enmascarar <sub>` | Reemplaza todas las apariciones de una subsecuencia |
| `guardar <archivo>` | Escribe el genoma en formato FASTA |
| `codificar <archivo.fabin>` | Comprime el genoma con Huffman |
| `decodificar <archivo.fabin>` | Recupera el genoma a partir del binario |
| `ruta_mas_corta <sec> i j x y` | Ruta de costo mínimo entre dos bases de la matriz de la secuencia |
| `base_remota <sec> i j` | La base idéntica más lejana a partir de la posición `[i,j]` |
| `salir` | Termina el programa |

## Compilar y ejecutar

```bash
cd src
g++ -std=c++17 *.cxx main.cpp -o genoma
./genoma
```

Los documentos de diseño de cada entrega (TADs, diagramas de flujo y plan de pruebas) están en [`docs/`](docs).

---

Proyecto del curso de Estructuras de Datos, Pontificia Universidad Javeriana (2025-30).
**Integrantes:** Esteban Blanco Madrid · Sophie Mejía Cuitiva

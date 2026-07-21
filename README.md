# 🧩 Laberinto Maestro

Programa en C que genera un laberinto aleatorio y luego lo resuelve automáticamente, mostrando ambos resultados en la consola con emojis.

## 📋 Descripción

El programa le pide al usuario la cantidad de filas y columnas del laberinto (deben ser números impares) y luego:

1. **Genera** el laberinto usando un recorrido en profundidad (DFS) con las direcciones mezcladas aleatoriamente (Fisher–Yates Shuffle), de forma que cada ejecución produce un laberinto distinto.
2. **Resuelve** el laberinto, también con DFS y backtracking, marcando el camino recorrido hasta llegar a la salida.
3. **Mide y muestra** el tiempo que tardó tanto la generación como la resolución.

### Simbología

| Símbolo | Significado |
|---------|-------------|
| 🧱 | Muro |
| ⬜ | Camino libre |
| 🚪 | Entrada |
| 🏁 | Salida |
| ✨ | Camino recorrido por la solución |

## ⚙️ Requisitos

- Un compilador de C (por ejemplo, `gcc`)
- Una terminal que soporte emojis para visualizar el laberinto correctamente

## 🚀 Cómo compilar y ejecutar

### Desde la terminal

```bash
gcc main.c -o laberinto
./laberinto
```

### Desde VS Code

El proyecto incluye una tarea de build ya configurada (`.vscode/tasks.json`). Con el archivo `main.c` abierto, podés compilar con `Ctrl+Shift+B` y luego ejecutar el binario generado desde la terminal integrada.

> ⚠️ **Nota:** si se ingresan valores pares para filas o columnas, el algoritmo de generación puede no funcionar correctamente, ya que depende de moverse de a dos celdas para dejar muros entre caminos.

## 🧠 Detalles técnicos

- El laberinto se representa como una matriz dinámica de punteros a cadenas (`char ***laberinto`), donde cada celda apunta a uno de los símbolos definidos en `visualizacion.c`.
- La generación arranca en la celda `(1,1)` y avanza de a 2 celdas por vez para poder dejar un muro entre caminos adyacentes.
- La resolución arranca en `(1,0)` (la entrada) y usa backtracking: si un camino no lleva a la salida, se revierte la marca de "recorrido" antes de probar otra dirección.

#!/bin/bash

# Este script busca y reemplaza caracteres acentuados por sus
# equivalentes sin acento dentro de todos los ficheros *.c
# del directorio actual.

# Definir la lista de archivos *.c en el directorio actual
archivos_c=$(find . -maxdepth 1 -type f -name "*.c")

# Comprobar si se encontraron archivos *.c
if [ -z "$archivos_c" ]; then
    echo "❌ No se encontraron ficheros *.c en el directorio actual."
    exit 1
fi

echo "Iniciando la limpieza de acentos en ficheros *.c..."

# Iterar sobre cada archivo encontrado
for archivo in $archivos_c; do
    echo "Procesando: $archivo"
    
    # Usar 'sed' para realizar los reemplazos directamente en el archivo (opción -i)
    # Se utiliza un pipe '|' como delimitador para evitar conflictos con '/' en las rutas
    sed -i '
        s|á|a|g;
        s|é|e|g;
        s|í|i|g;
        s|ó|o|g;
        s|ú|u|g;
        s|Á|A|g;
        s|É|E|g;
        s|Í|I|g;
        s|Ó|O|g;
        s|Ú|U|g;
    ' "$archivo"
    
    echo "  ✅ Limpieza completada."
done

echo "---"
echo "🎉 Proceso finalizado. Todos los ficheros *.c han sido revisados y modificados."

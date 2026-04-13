def main():
    inventario = []

    print(" Registro de Inventario Deportivo ")

  
    for i in range(3):
        articulo = input(f"Ingrese el nombre del articulo {i+1}: ")      # 1. Ingreso de al menos tres datos
        inventario.append(articulo)


    print("\nInventario inicial:")
    for art in inventario:                                 # 2. Mostrar los datos almacenados
        print(f"- {art}")

    # 3. Operación: Agregar un nuevo elemento a la estructura
    print("\nLlego un nuevo lote. Agregando articulo al inventario...")
    nuevo_articulo = input("Ingrese el nombre del nuevo articulo: ")
    inventario.append(nuevo_articulo)                            # Operación de agregado dinámico

    # Mostrar el inventario actualizado
    print("\nInventario actualizado:")
    for art in inventario:
        print(f"- {art}")

if __name__ == "__main__":
    main()
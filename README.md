INÍCIO

criar lista de itens
criar lista de IDs
quantidade = 0
proximo_id = 1

ENQUANTO não escolher sair:
    mostrar menu
    ler opção
    SE opção = 1:
        ler item
        guardar item
        guardar proximo_id
        aumentar quantidade
        aumentar proximo_id
    SE opção = 2:
        para cada item:
            mostrar ID e item
    SE opção = 3:
        ler ID
        procurar item com esse ID
        ler novo valor
        atualizar item
    SE opção = 4:
        ler ID
        procurar item
        remover movendo os outros

FIM

from pymongo import MongoClient
import questionary
import serial


db = MongoClient("mongodb://localhost:27017/", serverSelectionTimeoutMS=2000)

client = db["loja"]

colection = client["produtos"]




def cadastro():
    porta_arduino = 'COM5' 
    try:
        conexao = serial.Serial(porta_arduino, 9600, timeout=1)
        print(f"Conectado na ao arduino pela porta {porta_arduino}.")
        print("aguardando chave do produto..:")
        while True:
            if conexao.in_waiting > 0:
                linha = conexao.readline().decode('utf-8').strip()

                if linha == "Celular":
                    print("produto identificado: Celular")
                    qtd = int(input("digite a quantidade de celulares: "))
                    produto = colection.find_one({"produto": "Celular"})
                    if produto == None:
                        informacoes = {
                            "produto": "Celular",
                            "qtd": qtd
                        }
                        colection.insert_one(informacoes)
                        print(f"{qtd} celulares adicionados")
                        break

                    else:
                        informacoes = {
                            "qtd": qtd
                        }
                        colection.update_one({"produto": "Celular"}, {"$set": informacoes})
                        print(f"o produto ja existe quantidade de celulares alterada para: {qtd}")
                        break

                if linha == "Tablet":
                    print("produto identificado: Tablet")
                    qtd = int(input("digite a quantidade de tablets: "))
                    produto = colection.find_one({"produto": "Tablet"})
                    if produto == None:
                        informacoes = {
                            "produto": "Tablet",
                            "qtd": qtd
                        }
                        colection.insert_one(informacoes)
                        print(f"{qtd} Tablets adicionados")
                        break

                    else:
                        informacoes = {
                            "qtd": qtd
                        }
                        colection.update_one({"produto": "Tablet"}, {"$set": informacoes})
                        print(f"o produto ja existe quantidade de tablets alterada para: {qtd}")
                        break
                if linha == "Notebook":
                    print("produto identificado: Notebook")
                    qtd = int(input("digite a quantidade de Notebooks: "))
                    produto = colection.find_one({"produto": "Notebook"})
                    if produto == None:
                        informacoes = {
                            "produto": "Notebook",
                            "qtd": qtd
                        }
                        colection.insert_one(informacoes)
                        print(f"{qtd} Notebooks adicionados")
                        break

                    else:
                        informacoes = {
                            "qtd": qtd
                        }
                        colection.update_one({"produto": "Notebook"}, {"$set": informacoes})
                        print(f"o produto ja existe quantidade de Notebooks alterada para: {qtd}")
                        break
    except Exception as e:
        
        print(f"Erro de conexão: {e}")
        print("Dica: Feche o Monitor Serial da IDE do Arduino!")

print("Bem Vindo ao sistema CRUD de produtos")

while True:
    escolha = questionary.select(
        "\nOpções:",
        choices=[
            "Adicionar ou alterar a quantidade de um produto",
        ]
    ).ask()

    if escolha == "Adicionar ou alterar a quantidade de um produto":
        cadastro()
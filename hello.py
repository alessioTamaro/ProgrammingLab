x = 10
print(type(x))

y = 3.14 
print(type(y))

s1 = "Ciao"
s2 = "Mondo"
s3 = "Python"

print(s1+s2+s3)

s = "Programmazione"

s[0]  
s[-1]
s[0:7]
s[7:]
mio_set = {1, 2, 3}
A = {1, 2}
B = {3}
A | B
A & B
print(A - B)
print(A | B)
print(A & B)

def eleva_al_quadrato(numero):
    return numero*numero
risultato = eleva_al_quadrato(10)
print(risultato)




def somma(my_list):
    return sum(my_list)
my_set = [s1, s2, s3]
print(my_set)

def is_palindromo(stringa):
    return False
stringa = "123"
print(stringa[0:2])

def dueliste(A,B):
    for elem in A:
        if elem in B:
            return True
        return False
    
    lista=[0, 12, 43, 23, 56, 1]

    for elem in lista:
        print(elem)



print(lista[0:])



import random



class Coin():
    def __init__(self,faccia):
        self.faccia = faccia

        def lanciare(self):
            if random.radiant(0,1) == 0:
                self.faccia = "Testa"

            else:
                self.faccia = "Croce"
                def che_faccia(self): 
                    return self.faccia
                
moneta =Coin('Testa')
moneta.lanciare()
print(moneta.faccia)
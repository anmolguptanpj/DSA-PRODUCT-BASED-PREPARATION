def decf(bin):
        power = 0
        decimal = 0
        length = len(bin)

        while length > 0:
            
            if bin[length-1]=='1':
                decimal += 2**power
            length-=1
            power+=1

        return decimal


print(decf("1011"))
def printt(n)   :  
    if(n==0):
        return
    printt(n-1)
    print(n)
printt(5)
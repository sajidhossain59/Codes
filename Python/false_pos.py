function_input = input("Enter Function:")
def fun(x):
    return eval(function_input)

def false_pos(a,b):
    if(fun(a)*fun(b)>=0):
        print("Wrong range.")
        return
    c=b
    iteration_count=0
    for _ in range(1000):
        c_prev=c
        c=(a*fun(b)-b*fun(a))/(fun(b)-fun(a))
        iteration_count+=1
        print(f"Root:{c:.5f} iteration:{iteration_count}")
        if(abs(c-c_prev)<0.00000001):
            break;
        if(fun(a)*fun(c)<0):
            b=c
        else:
            a=c
    #print(f"Root is ${c:.6f} and Iteration:${iteration_count}")



a=int(input("Enter a:"))
b=int(input("Enter b:"))

false_pos(a,b)
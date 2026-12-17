def bubble_sort(myList):    #accepts the argument myList
    for i in range(0,len(myList)-1):
        for j in range(0,len(myList)-1-i): #the last item is alreadysorted
            if myList[j] > myList[j+1]:  #if no. on the left is larger than the right, it swaps
                myList[j], myList[j+1]=myList[j+1],myList[j]
    return myList

myArray = [1, 70, 34, 65, 790, 32, 76]
print(bubble_sort(myArray))  #calls the function

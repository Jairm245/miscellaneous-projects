# Write your program here
message = input("Enter the message: ")
distance = int(input("Enter the distance value: "))
result = ""
start = 0  # ASCII value for space
end = 127  # ASCII value for tilde

for ch in message:
       if ' ' <= ch <= '~':  # Check if ch is a printable character
   
             ordvalue = ord(ch)
             shift = (ordvalue - start + distance) % (end - start + 1)
             ciphervalue = start + shift
             result += chr(ciphervalue)
       else:
   
          result += ch

print(result)
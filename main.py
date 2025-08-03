import ctypes
import time
import sys
start = time.time()
calc = ctypes.CDLL('./calc.dll')
val =calc.calc()
end = time.time()
sys.set_int_max_str_digits(0)
print(val)  # Call the calc function from the DLL

print(f"Execution time: {end - start} seconds")
print("hehe i took credit for speed from C")
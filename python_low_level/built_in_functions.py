import sys
import ctypes
def len_(object):
    count = 0
    for char in object:
        count += 1
    return count

def type_(object):
    obj_address=id(object)
    offset=8
    type_pointer_address=ctypes.c_longlong.from_address(obj_address + offset).value
    return ctypes.cast(type_pointer_address,ctypes.py_object).value
    
name = len_("sstorm21")
string_value=type_("sstorm")
int_value=type_(11)
bool_value=type_(True)
float_value=type_(1.4)

sys.stdout.write(f"Name has a num of letters equal to {name} \n")

sys.stdout.write(f"""
string type --> {string_value}
int type --> {int_value}
bool type --> {bool_value}
float type --> {float_value}""")
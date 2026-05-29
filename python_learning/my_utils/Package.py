import my_utils.str_util
from my_utils import file_util
print(my_utils.str_util.str_reverse("CFYC"))
print(my_utils.str_util.substr("Wala li longla",2,9))

file_util.append_to_file("D:/test_append.txt","brocedes ")
file_util.print_file_info("D:/test_append.txt")
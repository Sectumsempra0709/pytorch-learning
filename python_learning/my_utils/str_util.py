"""
字符串相关的工具模块
"""

def str_reverse(s):
    """
    功能：将字符串反转
    :param s:反转前的字符串
    :return:反转后的字符串
    """
    return s[::-1]

def substr(s,x,y):
    """
    功能：按照给定下标，完成给定字符串的切片
    :param s:即将被切片的字符串
    :param x:切片的开始下标
    :param y:切片的结束下标
    :return:切片后的字符串
    """
    return s[x:y]

if __name__ == '__main__':
    print(str_reverse("Change Your Fucking Car"))
    print(substr("Change Your Fucking Car",4,9))
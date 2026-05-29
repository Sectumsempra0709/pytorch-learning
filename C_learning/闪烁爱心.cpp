 #include <graphics.h>
 #include <math.h>
 #include <conio.h>
 // 爱心公式：(x2+y2-1)3 - x2y3 = 0（笛卡尔心形方程）
 #define LOVE(x,y,scale) (pow(pow(x*scale,2)+pow(y*scale,2)-1,3)-pow(x*scale,2)*pow(y*scale,3))<=0
 int main() {
     initgraph(640, 480);  // 初始化图形窗口（宽640，高480）
     setbkcolor(WHITE);    // 背景色白色
     cleardevice();        // 清空屏幕
     float scale = 1.0f;   // 爱心缩放比例（控制大小）
     int dir = 1;          // 缩放方向（1=放大，-1=缩小）
     COLORREF color;       // 爱心颜色
     while (!_kbhit()) {   // 未按键盘时循环（按任意键退出）
         cleardevice();    // 每次循环清空屏幕，避免残影
         // 计算颜色（随缩放比例渐变，从粉色到红色）
         int r = 255;
         int g = (int)(100 + 50 * sin(scale));  // 绿色随缩放波动
         int b = (int)(150 - 50 * sin(scale));  // 蓝色随缩放波动
         color = RGB(r, g, b);
         // 遍历窗口像素，绘制爱心
         for (int y = -200; y <= 200; y++) {
             for (int x = -200; x <= 200; x++) {
                 // 坐标转换：窗口中心为原点，缩放后映射到窗口像素
                 float fx = (float)x / 100;
                 float fy = (float)y / 100;
                 if (LOVE(fx, fy, scale)) {
                     putpixel(320 + x, 240 - y, color);  // 320/240是窗口中心
                 }
             }
         }
         // 控制爱心缩放（跳动效果核心）
         scale += dir * 0.02f;
         if (scale >= 1.5f) dir = -1;  // 放大到最大后开始缩小
         if (scale <= 0.8f) dir = 1;   // 缩小到最小后开始放大
         Sleep(30);  // 延迟30ms，控制跳动速度
     }
     closegraph();  // 关闭图形窗口
     return 0;
 }

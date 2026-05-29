from ultralytics import YOLO

# 加载轻量级的 YOLOv8 模型（会自动下载）
model = YOLO("yolov8n.pt")

# 对官方示例图片进行目标检测
results = model("https://ultralytics.com/images/bus.jpg")

# 显示带检测框的结果图片
results[0].show()

print("✅ 目标检测完成！")

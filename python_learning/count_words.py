import string

def read_text_file(file_path):
    with open(file_path, 'r', encoding='utf-8') as f:
            return f.read()
def get_top_words(text, top_n=10):
    text = text.lower()
    translator = str.maketrans('', '', string.punctuation)
    text = text.translate(translator)
    words = text.split
    stop_words = {
        'i', 'me', 'my', 'myself', 'we', 'our', 'ours', 'ourselves',
        'you', 'your', 'yours', 'yourself', 'yourselves',
        'he', 'him', 'his', 'himself', 'she', 'her', 'hers', 'herself',
        'it', 'its', 'itself', 'they', 'them', 'their', 'theirs', 'themselves',
        'am', 'is', 'are', 'was', 'were', 'be', 'been', 'being',
        'have', 'has', 'had', 'having', 'do', 'does', 'did', 'doing',
        'a', 'an', 'the', 'and', 'but', 'if', 'or', 'because', 'as',
        'so', 'than', 'too', 'very', 's', 't', 'don', "don't", 'will', 'can'
    }
    words_clean = [w for w in words if w not in stop_words and len(w) > 1]
    count = {}
    for w in words_clean:
        count[w] = count.get(w, 0) + 1
    sorted_words = sorted(count.items(), key=lambda x: x[1], reverse=True)
    return sorted_words[:top_n]

if __name__ == '__main__':
    # 这里改成你的 txt 文件名（和代码放在同一文件夹）
    file_name = "interview.txt"
    text = read_text_file(file_name)
    top10 = get_top_words(text, 10)

    print("📊 前10个高频单词：")
    print("-" * 30)
    for i, (word, cnt) in enumerate(top10, 1):
        print(f"{i:2d}. {word:<15} {cnt:2d}次")
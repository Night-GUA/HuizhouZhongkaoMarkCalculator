#include <format>
#include <iostream>
#include <string>
using namespace std;

int job; // 1: 初一；2: 初二; 3：初三
double cn, ma, en, hs, ml, go, bi, ph, ch, pe; // 语 数 英 历 政 地 生 物 化 体

void Final() {
    cout << "再次感谢你的使用，祝你学习进步，天天开心！";
}

class Logger {
public:
    void Info(string s, string path) {
        cout << endl;
        cout << format("[INFO] [{}] {}",path,s);
        cout << endl;
    }
    void Warn(string s, string path) {
        cout << endl;
        cout << format("[WARN] [{}] {}",path,s);
        cout << endl;
    }
    void Error(string path, string reason, string to = "") {
        cout << endl;
        if (to == "") {
            cout << format("[ERROR] [{}] 发生错误，原因：{}，请报告给开发者...",path,reason);
            Final();
        } else {
            cout << format("[ERROR] [{}] 发生错误，原因：{}，即将为您跳转至 {}",path,reason,to);
        }
        cout << endl;
    }
};
Logger logger;

// double cn, ma, en, hs, ml, go, bi, ph, ch, pe; // 语 数 英 历 政 地 生 物 化 体

void Login() {
    cout << "欢迎！我需要知道你的一些基本成绩。\n"
            "您输入的所有的成绩都应该是不折分的成绩\n"
            "即语文、数学、英语（含听说）满分120分\n"
            "历史、道德与法治、地理、生物满分100分\n"
            "物理（不含实操），化学（不含实操）满分100分\n"
            "体育（不含平时分以及国测分）满分58分\n"
            "如遇满分标准不同，请到GitHub上发送ISSUE\n"
            "我将尽快为你解决！\n";
    cout << "语文：";
    cin >> cn;
    if (cn > 120 || cn < 0) {
        logger.Error("Login", "语文输入错误，分数大于120或小于0", "分数输入");
        Login();
    }
    cout << "\n数学：";
    cin >> ma;
    if (ma > 120 || ma < 0) {
        logger.Error("Login", "数学输入错误，分数大于120或小于0", "分数输入");
        Login();
    }
    cout << "\n英语：";
    cin >> en;
    if (en > 120 || en < 0) {
        logger.Error("Login", "英语输入错误，分数大于120或小于0", "分数输入");
        Login();
    }
    cout << "\n历史：";
    cin >> hs;
    if (hs > 100 || hs < 0) {
        logger.Error("Login", "历史输入错误，分数大于100或小于0", "分数输入");
        Login();
    }
    cout << "\n道德与法治：";
    cin >> ml;
    if (ml > 100 || ml < 0) {
        logger.Error("Login", "道德与法治输入错误，分数大于100或小于0", "分数输入");
        Login();
    }
    // cout << "\n地理：";
    // cin >> go;
    // if (go > 100 || go < 0) {
    //     logger.Error("Login", "地理输入错误，分数大于100或小于0", "分数输入");
    //     Login();
    // }
    if (job != 3) {
        cout << "\n生物：";
        cin >> bi;
        if (bi > 100 || bi < 0) {
            logger.Error("Login", "生物输入错误，分数大于100或小于0", "分数输入");
            Login();
        }
    }
    if (job != 1) {
        cout << "\n物理：";
        cin >> ph;
        if (ph > 100 || ph < 0) {
            logger.Error("Login", "物理输入错误，分数大于100或小于0", "分数输入");
            Login();
        }
    }
    if (job == 3) {
        cout << "\n化学：";
        cin >> ch;
        if (ch > 100 || ch < 0) {
            logger.Error("Login", "化学输入错误，分数大于100或小于0", "分数输入");
            Login();
        }
    }
    cout << "\n体育：";
    cin >> pe;
    if (pe > 58 || pe < 0) {
        logger.Error("Login", "化学输入错误，分数大于58或小于0", "分数输入");
        Login();
    }
    End:
    int chos;
    cout << "\n请再一次确认您的分数没有输入错误，输入1或0，1表示没有输入错误，0表示输入错误。\n";
    cin >> chos;
    if (chos == 0) {
        cout << "即将为您回退至输入成绩...\n";
        Login();
    }
    else if (chos != 1) {
        logger.Error("Login", "分数确认错误", "分数确认");
        goto End;
    }
}
double lf;
void Out() {
    cout << "根据您本次成绩，您的最终成绩为：\n"
            "备注：\n"
            "语文、数学不折分，满分120分\n"
            "英语折0.9，满分108分\n"
            "物理折0.9，满分90分\n"
            "化学、历史折0.7，满分70分\n"
            "道德与法治折0.8，满分80分\n"
            "体育不折分，满分58分\n"
            "体育平时分+国测分6分以及物理、化学实操18分，共24分直接加入你的总分中，不单列展示\n";
    cout << "语文：" << cn << endl;
    cout << "数学：" << ma << endl;
    cout << "英语：" << en * 0.9 << endl;
    cout << "道德与法治：" << ml * 0.8 << endl;
    cout << "历史：" << hs * 0.7 << endl;
    cout << "体育：" << pe << endl;
    if (job == 1) {
        cout << "根据你的理科综合潜力分：" << lf << "分，我们预测以下成绩" << endl;
        cout << "物理：" << ph * 0.9 << endl;
        cout << "化学：" << ch * 0.7 << endl;
    }
    else if (job == 2) {
        cout << "物理：" << ph * 0.9 << endl;
        cout << "根据你的数学、生物、物理分数，我们预测以下成绩" << endl;
        cout << "化学：" << ch * 0.7 << endl;
    }
    else {
        cout << "物理：" << ph * 0.9 << endl;
        cout << "化学：" << ch * 0.7 << endl;
    }
    cout << "总分：" << cn + ma + en * 0.9 + ph * 0.9 + ml * 0.8 + hs * 0.7 + ch * 0.7 + pe + 24 << endl;
    Final();
}
void Seven() {
    Login();
    lf = 0.5 * (ma / 120 * 100) + 0.5 * bi; // 理科综合潜力分
    /*
     * ① 理科综合潜力分 ≈ 0.5×(数学成绩 ÷120×100) + 0.5× 生物成绩
     * ② 物理成绩 ≈ 理科综合潜力分 ×0.52
     * ③ 化学成绩 ≈ 理科综合潜力分 ×0.48
     */
    ph = lf * 0.52;
    ch = lf * 0.48;
    Out();
}
void Eight() {
    Login();
    /*
    化学成绩 ≈ 0.3×(数学成绩 ÷120×100) + 0.4× 物理成绩 + 0.3× 生物成绩
     */
    ch = 0.3 * (ma / 120 * 100) + 0.4 * ph + 0.3 * bi;
    Out();
}
void Nine() {
    Login();
    Out();
}

void ChooseJob() {
    cout << "请输入本次考试您的身份（输入单个阿拉伯数字，如：1）\n1：初一学生\n2: 初二学生\n3: 初三学生\n";
    cin >> job;
    Chose:
    cout << "您选择的角色为：";
    switch (job) {
        case 1:
            cout << "初一学生";
            break;
        case 2:
            cout << "初二学生";
            break;
        case 3:
            cout << "初三学生";
            break;
        default:
            cout << "错误输入";
            logger.Error("ChooseJob","未知身份","输入身份");
            ChooseJob();
            break;
    }
    cout << "，确定吗？（输入1或0，1表示是，0表示否，如: 1）\n";
    int chose;
    cin >> chose;
    if (chose == 0) {
        cout << "为您回退到输入身份...\n";
        ChooseJob();
    }
    else if (chose == 1){
        cout << "好的，已确定\n";
        switch (job) {
            case 1:
                Seven();
                break;
            case 2:
                Eight();
                break;
            case 3:
                Nine();
                break;
            default:
                logger.Error("ChooseJob","未知身份","输入身份");
                // cout << "程序出现错误：【未知身份】，为您回退到输入身份";
                ChooseJob();
                break;
        }
    }
    else {
        // cout << "您输入错误，为您回退至确认...\n";
        logger.Error("ChooseJob", "确认身份错误", "确认身份");
        goto Chose;
    }
}


int main() {
    system("chcp 65001 > null");
    cout << "欢迎使用惠州中考分数计算器！\n工具完全免费！如遇收费，是您被诈骗了！请联系收费方退费\n本软件在GitHub平台开源，保障安全！\n\n";
    ChooseJob();
    return 0;
}
// ToDo：实操、平时分的输入
// ToDo：根据分数线判断学校
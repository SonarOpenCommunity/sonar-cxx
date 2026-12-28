class A {

    int a{};
    std::string b{};
    int* c{};
    int d[2]{};
    void (*e)(int){};
    static constexpr int f{};
    int g{}, h{};    

    class {}; //anonymous class

    void foo();
    void member_function() {}
    int (*function_returning_pointer(int))(char) {};
};

int main() {}

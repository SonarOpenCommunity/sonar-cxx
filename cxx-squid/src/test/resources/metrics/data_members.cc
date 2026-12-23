struct S {
  int a{};
  std::string b{};
  int* c{};
  int d[2]{};
  void (*e)(int){};
  static constexpr int f{};
  int g{}, h{};

  void member_function() {}
  int (*function_returning_pointer(int))(char) {};
};

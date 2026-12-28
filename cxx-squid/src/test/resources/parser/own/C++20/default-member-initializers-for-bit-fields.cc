struct Sample {
    // default member initializers for bit-fields require C++20 or later
    unsigned int flag : 1 {};
    // static inline constinit: constant-initialized, mutable at runtime
    static inline constinit int active_sensors{};
};

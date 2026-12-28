struct Sample {
    // non-const static data members cannot use a plain in-class {} initializer unless marked inline
    static inline int count{};
};

class Cashier final {
    static constexpr int kMaxProductId = 200;
    const int n{};
    const int discount{};
    int counter{};
    std::array<int, kMaxProductId + 1> product_price{};
    
    [[ nodiscard ]] constexpr bool isLucky() const noexcept { return counter % n == 0; }
public:
    constexpr Cashier(int n, int discount, std::span<const int> products, std::span<const int> prices) noexcept
        : n(n), discount(discount) {
            for(const auto [id, price]: std::views::zip(products, prices)){
                product_price[id] = price;
            }
        }
    
    [[ nodiscard ]] constexpr double getBill(std::span<const int> product, std::span<const int> amount) noexcept {
        const int kLength = std::ssize(product);
        int64_t subtotal{};
        for(const auto [productId, quantity]: std::views::zip(product, amount)){
            subtotal += static_cast<int64_t>(product_price[productId]) * quantity;
        }

        counter += 1;
        if(isLucky()){
            return subtotal * (100 - discount) / 100.;
        }

        return static_cast<double>(subtotal);
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
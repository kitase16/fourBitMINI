#include <iostream>
#include <cstdint>
#include <map>
#include <functional>
#include <string>
#include <vector>

struct Bit4;

typedef std::map<std::uint8_t, std::function<Bit4(const Bit4&, const Bit4&)>> FM;;
typedef std::vector<std::vector<std::function<Bit4(const Bit4&, const Bit4&)>>> Pins;;

struct Bit4 {
	std::uint8_t Val = 0;
	Pins Pins;
	const int MAXBITS = 4;
	

	Bit4() {
		Val = 0;
	}
	Bit4(std::uint8_t val) {
		Val = val;
		this->Cut();
	}

	Bit4 Cut() {
		Bit4 temp;
		temp.Val = 0x10 - 1;;
		temp.Val = Val & temp.Val;
		return temp;
	}

};


struct FourBitMini {
	Bit4 ICi;
	Bit4 ICo;

	FM Map;

};

int main() {
	FourBitMini mini;
	mini.ICi = Bit4(0b1010);
	mini.ICo = Bit4(0b0101);
	std::cout << "ICi: " << std::bitset<4>(mini.ICi.Val) << std::endl;
	std::cout << "ICo: " << std::bitset<4>(mini.ICo.Val) << std::endl;
	return 0;
}
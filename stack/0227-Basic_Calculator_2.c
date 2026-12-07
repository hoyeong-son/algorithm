int calculate(char* s) {
	int result = 0;
	int last = 0;
	int num = 0;
	char op = '+';

	// 연산자의 지연 적용
	for (char* p = s; ; p++) {
		if ('0' <= *p && *p <= '9') {
			num = num * 10 + (*p - '0');
			continue;
		}
		
		if (*p == ' ') { continue; }

		switch (op) {
			case '+': result += last; last = num; break;
			case '-': result += last; last = -num; break;
			case '*': last *= num; break;
			case '/': last /= num; break;
		}

		op = *p;
		num = 0;
		if (op == '\0') { break; }
	}
	
	return result + last;
}

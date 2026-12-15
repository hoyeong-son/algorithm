bool canJump(int* nums, int nums_size) {
	int max_idx = 0;
	
	for (int i = 0; i < nums_size; i++) {
		if (i > max_idx) { return false; }

		max_idx = (i + nums[i] > max_idx) ? i + nums[i] : max_idx;

		if (max_idx + 1 >= nums_size) { return true; }
	}

	return true;
}

bool isPalindrome(char* s) {
    int left = 0;
    int right = 0;

    while (s[right] != '\0') {
        right++;
    }
    right--;

    while (left < right) {

        // Skip non-alphanumeric characters on left
        if (!((s[left] >= 'a' && s[left] <= 'z') ||
              (s[left] >= 'A' && s[left] <= 'Z') ||
              (s[left] >= '0' && s[left] <= '9'))) {
            left++;
            continue;
        }

        // Skip non-alphanumeric characters on right
        if (!((s[right] >= 'a' && s[right] <= 'z') ||
              (s[right] >= 'A' && s[right] <= 'Z') ||
              (s[right] >= '0' && s[right] <= '9'))) {
            right--;
            continue;
        }

        // Convert uppercase to lowercase manually
        char a = s[left];
        char b = s[right];

        if (a >= 'A' && a <= 'Z')
            a = a + 32;

        if (b >= 'A' && b <= 'Z')
            b = b + 32;

        if (a != b)
            return false;

        left++;
        right--;
    }

    return true;
}

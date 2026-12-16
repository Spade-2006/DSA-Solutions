class Solution {
    public boolean canConstruct(String ransomNote, String magazine) {
        char[] r = ransomNote.toCharArray();
        char[] m = magazine.toCharArray();

        Arrays.sort(r);
        Arrays.sort(m);

        int i = 0, j = 0;

        while (j < m.length) {
            if (i < r.length && r[i] == m[j]) i++;
            j++;
            if (i == r.length) return true;
        }
        return false;
    }
}
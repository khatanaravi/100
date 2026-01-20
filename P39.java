class P39{
    public static void main(String[] args) {
        int size = 7;
        int[] arry = {1, 2, 3, 4, 5, 6, 7};
        int k = 3;
        int temp;
        for (int i = 0; i < k; i++) {
            temp = arry[0];
            for (int j = 0; j < size-1; j++) {
                arry[j] = arry[j+1];
            }
            arry[size-1] = temp;
        }

        for (int j = 0; j <= size; j++) {
            System.err.println(" "+arry[j]);
        }
    }
}
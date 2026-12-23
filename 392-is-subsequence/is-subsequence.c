bool isSubsequence(char* s, char* t) {
    int n = strlen(s);
    int m = strlen(t);

    int j = 0;

    for(int i=0; i<m; i++){
        if(s[j] == t[i]){
            j++;
        }
    }

    return (j == n);
}
func isPrefixString(s string, words []string) bool {
    res:= "" 
    for _, val := range words{
        res += val
        if res == s {
            return true
        }
    }
    return false
}
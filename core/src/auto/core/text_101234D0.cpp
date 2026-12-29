typedef int INT;
struct FArray { void* Data; INT ArrayNum; };
template<class T> struct TArray : public FArray {
    T& operator()(INT i);
};
template<class T> T& TArray<T>::operator()(INT i) {
    return ((T*)Data)[i];
}
template wchar_t& TArray<wchar_t>::operator()(INT i);

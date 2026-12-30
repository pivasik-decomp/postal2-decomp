
void __cdecl DecodeBlock(const unsigned char* In, unsigned char* Out) {
    Out[0] = (unsigned char)((In[0] << 2) + (In[1] >> 4));
    Out[1] = (unsigned char)((In[1] << 4) + (In[2] >> 2));
    Out[2] = (unsigned char)((In[2] << 6) + In[3]);
}

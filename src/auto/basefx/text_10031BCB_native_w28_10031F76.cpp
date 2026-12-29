extern "C" unsigned func_10031F76(unsigned p){unsigned r=0;if(p&16)r|=1;if(p&8)r|=4;if(p&4)r|=8;if(p&2)r|=16;if(p&1)r|=32;if(p&524288)r|=2;if(p&0x300)switch(p&0x300){case 256:r|=1024;break;case 512:r|=2048;break;case 768:r|=3072;break;}switch(p&0x30000){case 0:r|=0x300;break;case 0x10000:r|=0x200;break;}if(p&0x40000)r|=0x1000;return r;}


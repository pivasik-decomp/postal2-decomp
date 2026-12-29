extern "C" unsigned func_10031BCB(unsigned p){unsigned r=0;if(p&16)r|=128;if(p&8)r|=512;if(p&4)r|=1024;if(p&2)r|=2048;if(p&1)r|=4096;if(p&524288)r|=256;if(p&0x300)switch(p&0x300){case 256:r|=8192;break;case 512:r|=16384;break;case 768:r|=24576;break;}switch(p&0x3000000){case 0x1000000:r|=0x8040;break;case 0x2000000:r|=0x40;break;case 0x3000000:r|=0x8000;break;}return r;}


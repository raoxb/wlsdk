
void _INIT_2(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_0022232c,FUN_0020613c);
  if (iVar1 == 0) {
    DAT_00222340 = 0xff8;
    DAT_00222338 = 0xff;
    DAT_00222330 = 0x10;
    pthread_mutex_init((pthread_mutex_t *)&DAT_00222348,(pthread_mutexattr_t *)0x0);
    DAT_00222370 = 0;
    DAT_00222378 = 0;
    __cxa_atexit(FUN_00205c24,&DAT_00222328,&DAT_00222000);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00206784("Can\'t allocate C++ runtime pthread_key_t");
}


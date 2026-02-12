
void _INIT_1(void)

{
  pthread_mutex_init((pthread_mutex_t *)&DAT_002221e8,(pthread_mutexattr_t *)0x0);
  __cxa_atexit(pthread_mutex_destroy,&DAT_002221e8,&DAT_00222000);
  return;
}


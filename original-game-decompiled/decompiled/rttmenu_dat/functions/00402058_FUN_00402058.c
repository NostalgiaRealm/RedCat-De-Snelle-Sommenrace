
/* ==== FUN_00402058 @ 00402058 ==== 
 * signature: undefined __stdcall FUN_00402058(void)
 * body: 00402058-004020d2
 */

void FUN_00402058(void)

{
  char cVar1;
  void *pvVar2;
  
  cVar1 = '\0';
  DAT_0046c2a0 = 0;
  DAT_0046c2a4 = 0;
  DAT_0046c29c = 0;
  while (cVar1 == '\0') {
    FUN_004022a2();
    FUN_004020d3();
    pvVar2 = (void *)FUN_004127ea();
    if (DAT_0046c290 == '\0') {
      cVar1 = FUN_004026c0(pvVar2);
    }
    else {
      cVar1 = FUN_00402329((int)pvVar2);
    }
  }
  return;
}



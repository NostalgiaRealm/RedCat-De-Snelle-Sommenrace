
/* ==== FUN_1000ef1b @ 1000ef1b ==== 
 * signature: LPVOID __cdecl FUN_1000ef1b(LPVOID param_1, uint param_2)
 * body: 1000ef1b-1000ef79
 */

LPVOID __cdecl FUN_1000ef1b(LPVOID param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  LPVOID pvVar3;
  
  if (param_2 < 0xffffffe1) {
    puVar1 = (uint *)FUN_10011e8e((int)param_1);
    if (puVar1 == (uint *)0x0) {
      if (param_2 == 0) {
        param_2 = 1;
      }
      pvVar3 = HeapReAlloc(DAT_1002faa4,0x10,param_1,param_2 + 0xf & 0xfffffff0);
    }
    else {
      pvVar3 = (LPVOID)0x0;
      if ((param_2 <= DAT_1002c7e0) &&
         (iVar2 = FUN_10012699(puVar1,(int)param_1,param_2), iVar2 != 0)) {
        pvVar3 = param_1;
      }
    }
  }
  else {
    pvVar3 = (LPVOID)0x0;
  }
  return pvVar3;
}



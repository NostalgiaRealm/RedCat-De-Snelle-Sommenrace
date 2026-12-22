
/* ==== FUN_00413450 @ 00413450 ==== 
 * signature: undefined4 __cdecl FUN_00413450(LPCSTR param_1, int param_2)
 * body: 00413450-00413571
 */

undefined4 __cdecl FUN_00413450(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_308 [768];
  int local_8;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_00409a68((int *)pFVar1,-0x300,2);
    FUN_0041f30e(local_308,0x300,1,(int *)pFVar1);
    if ((pFVar1->_flag & 0x20U) != 0) {
      FUN_004017ca((byte *)s__s__d____error_reading_00434c34);
    }
    for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
      *(char *)((int)DAT_0043d728 + local_8 * 4) = local_308[local_8 * 3];
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 1) = local_308[local_8 * 3 + 1];
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 2) = local_308[local_8 * 3 + 2];
    }
    if (param_2 != 0) {
      FUN_0040e8bf(DAT_0043d728,DAT_0043d728,0,0x100);
    }
    FUN_00409e70(pFVar1);
    uVar2 = 0;
  }
  return uVar2;
}



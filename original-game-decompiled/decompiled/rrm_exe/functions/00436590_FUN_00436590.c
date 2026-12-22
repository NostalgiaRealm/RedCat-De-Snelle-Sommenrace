
/* ==== FUN_00436590 @ 00436590 ==== 
 * signature: undefined4 __cdecl FUN_00436590(LPCSTR param_1, int param_2)
 * body: 00436590-004366b1
 */

undefined4 __cdecl FUN_00436590(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_308 [768];
  int local_8;
  
  pFVar1 = (FILE *)FUN_0042bbc9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_0042b978((int *)pFVar1,-0x300,2);
    FUN_0044e4a2(local_308,0x300,1,(int *)pFVar1);
    if ((pFVar1->_flag & 0x20U) != 0) {
      FUN_004265ba((byte *)s__s__d____error_reading_00470578);
    }
    for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
      *(char *)((int)DAT_0047cb44 + local_8 * 4) = local_308[local_8 * 3];
      *(char *)((int)DAT_0047cb44 + local_8 * 4 + 1) = local_308[local_8 * 3 + 1];
      *(char *)((int)DAT_0047cb44 + local_8 * 4 + 2) = local_308[local_8 * 3 + 2];
    }
    if (param_2 != 0) {
      FUN_0043573f(DAT_0047cb44,DAT_0047cb44,0,0x100);
    }
    FUN_0042bd80(pFVar1);
    uVar2 = 0;
  }
  return uVar2;
}




/* ==== FUN_00410b30 @ 00410b30 ==== 
 * signature: undefined __cdecl FUN_00410b30(int param_1)
 * body: 00410b30-00410bb5
 */

void __cdecl FUN_00410b30(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if (param_1 == -1) {
    iVar1 = FUN_0044cb20();
    iVar1 = FUN_0044d380(iVar1);
    fVar3 = FUN_00464ae0(0x509578);
    iVar2 = FUN_00430d90();
    *(float *)(iVar2 + 0xdd) = (float)(fVar3 + (float10)((float)iVar1 * 0.001));
    return;
  }
  iVar1 = FUN_0044cb20();
  iVar1 = FUN_0044d380(iVar1);
  fVar3 = FUN_00464ae0(0x509578);
  *(float *)(&DAT_004ca04d + param_1 * 0xe1) = (float)(fVar3 + (float10)((float)iVar1 * 0.001));
  return;
}



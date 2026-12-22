
/* ==== FUN_0041a935 @ 0041a935 ==== 
 * signature: undefined __fastcall FUN_0041a935(int param_1, undefined4 param_2)
 * body: 0041a935-0041a937
 */

void __fastcall FUN_0041a935(int param_1,undefined4 param_2)

{
  float fVar1;
  char in_AL;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 *puVar5;
  float10 fVar6;
  float *unaff_retaddr;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  
  *(char *)(unaff_EBX + -0x59) = *(char *)(unaff_EBX + -0x59) + (char)((uint)param_2 >> 8);
  pcVar4 = (char *)(param_1 + 2);
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  cRam3a0041a8 = cRam3a0041a8 + in_AL;
  *(char *)(unaff_EDI + -0xbffbe54) =
       *(char *)(unaff_EDI + -0xbffbe54) + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x75ffbe59) = *(char *)(unaff_EBX + -0x75ffbe59) + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x575658ec) = *(char *)(unaff_EBX + 0x575658ec) + in_AL;
  iVar2 = FUN_00486eb0(0x31);
  if ((iVar2 != 0) && (DAT_00500196 == 0)) {
    FUN_0041af80(1);
  }
  iVar2 = FUN_00486eb0(0x32);
  if (iVar2 != 0) {
    iVar2 = FUN_00486eb0(0x11);
    if (iVar2 != 0) {
      iVar2 = FUN_00486eb0(0x20);
      if ((iVar2 != 0) && (DAT_00500196 == 0)) {
        FUN_0041af80(3);
      }
    }
  }
  if ((&DAT_004cd140)[DAT_004cd190] == 7) {
    FUN_0041b580();
  }
  puVar3 = (undefined4 *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 8 + DAT_0050b4a0);
  DAT_004cd194 = FUN_0046bea0(&DAT_0050ab18,(&DAT_004cd168)[DAT_004cd190],*puVar3,(float)puVar3[1],
                              puVar3[2],(float)unaff_retaddr);
  iVar2 = DAT_0050b4a0;
  (&DAT_004cd168)[DAT_004cd190] = DAT_004cd194;
  FUN_0046d200((&DAT_004cd140)[DAT_004cd190] * 0x160 + iVar2);
  iVar2 = (&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0;
  if (DAT_005307d8 == 0) {
    puVar3 = (undefined4 *)
             FUN_004757b0(&stack0x00000020,(float *)(iVar2 + 8),(float *)(iVar2 + 0x54),iVar2 + 0x60
                          ,(float *)0x0,(float)unaff_retaddr);
  }
  else {
    puVar3 = (undefined4 *)
             FUN_00475ad0(&stack0x00000020,(float *)(iVar2 + 8),(float *)(iVar2 + 0x54),iVar2 + 0x60
                          ,unaff_retaddr);
  }
  puVar5 = (undefined4 *)&stack0x00000020;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = (undefined4 *)&stack0x00000020;
  puVar5 = &DAT_00530a4c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,2,&DAT_00530a4c);
  if (iVar2 != 0) {
    FUN_0047e280(iVar2);
    FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
  }
  iVar2 = (&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0;
  fVar1 = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 8);
  fStack0000000c = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0xc);
  fStack00000004 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x10);
  fVar6 = SQRT((float10)fVar1 * (float10)fVar1 + (float10)fStack00000004 * (float10)fStack00000004);
  fStack00000008 = (float)((float10)fVar1 / fVar6);
  fpatan((float10)fStack00000004 / fVar6,(float10)fStack00000008);
  fStack00000010 = fStack00000004;
  __ftol();
  FUN_00425450();
  return;
}




/* ==== FUN_00429810 @ 00429810 ==== 
 * signature: undefined4 __cdecl FUN_00429810(LPCSTR param_1, int param_2)
 * body: 00429810-00429994
 */

undefined4 __cdecl FUN_00429810(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char local_2c [22];
  short local_16;
  int local_14;
  short local_c;
  undefined2 local_a;
  undefined4 local_4;
  
  if (DAT_00473620 != 0) {
    pFVar1 = (FILE *)FUN_0042dc80(param_1);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00423b10((byte *)s___s__0046602c);
      return 1000;
    }
    uVar2 = FUN_00440a06(local_2c,0x2c,1,(int *)pFVar1);
    if (uVar2 != 1) {
      FUN_0042ddf0(pFVar1);
      return 0x3e9;
    }
    FUN_00423b10((byte *)s_file____s_00466018);
    FUN_00423b10((byte *)s_bufferlength__d_00466004);
    FUN_00423b10((byte *)s_samplerate___d_00465ff0);
    FUN_00423b10((byte *)s_bpps___d_00465fdc);
    FUN_00423b10((byte *)s_align___d_stereo__d_00465fc0);
    iVar4 = param_2 * 0x44;
    *(undefined4 *)(iVar4 + 0x3c + DAT_00473604) = local_4;
    if (*(int *)(iVar4 + 0x34 + DAT_00473604) == 0) {
      uVar3 = FUN_00428be0(local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      *(undefined4 *)(iVar4 + 0x28 + DAT_00473604) = uVar3;
      if (*(int *)(iVar4 + 0x28 + DAT_00473604) == 0) {
        return 2000;
      }
    }
    else {
      iVar4 = FUN_00428cb0((undefined4 *)(iVar4 + 0x28 + DAT_00473604),iVar4 + 0x2c + DAT_00473604,
                           local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      if (iVar4 != 0) {
        return 2000;
      }
    }
    FUN_004296e0(param_2,(int *)pFVar1,local_4,0x2c);
    FUN_0042ddf0(pFVar1);
  }
  return 0;
}



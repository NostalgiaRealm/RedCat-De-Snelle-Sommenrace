
/* ==== FUN_004310c5 @ 004310c5 ==== 
 * signature: undefined4 __cdecl FUN_004310c5(LPCSTR param_1, int param_2)
 * body: 004310c5-0043128a
 */

undefined4 __cdecl FUN_004310c5(LPCSTR param_1,int param_2)

{
  undefined4 uVar1;
  FILE *pFVar2;
  uint uVar3;
  int iVar4;
  char local_38 [22];
  short local_22;
  int local_20;
  short local_18;
  undefined2 local_16;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (DAT_0047c9c8 == 0) {
    uVar1 = 0;
  }
  else {
    pFVar2 = (FILE *)FUN_0042bbc9(param_1);
    if (pFVar2 == (FILE *)0x0) {
      FUN_004262e6((byte *)s___s__0046dfa8);
      uVar1 = 1000;
    }
    else {
      uVar3 = FUN_0044e4a2(local_38,0x2c,1,(int *)pFVar2);
      if (uVar3 == 1) {
        local_8 = local_10;
        local_c = (uint)(1 < local_22);
        FUN_004262e6((byte *)s_file____s_0046dfb0);
        FUN_004262e6((byte *)s_bufferlength__d_0046dfc4);
        FUN_004262e6((byte *)s_samplerate___d_0046dfd8);
        FUN_004262e6((byte *)s_bpps___d_0046dfec);
        FUN_004262e6((byte *)s_align___d_stereo__d_0046e000);
        *(undefined4 *)(DAT_0047c9ac + 0x3c + param_2 * 0x44) = local_8;
        if (*(int *)(DAT_0047c9ac + 0x34 + param_2 * 0x44) == 0) {
          uVar1 = FUN_0042f547(local_8,local_20,local_16,(int)local_18,local_c);
          *(undefined4 *)(DAT_0047c9ac + 0x28 + param_2 * 0x44) = uVar1;
          if (*(int *)(DAT_0047c9ac + 0x28 + param_2 * 0x44) == 0) {
            return 2000;
          }
        }
        else {
          iVar4 = FUN_0042f60b((undefined4 *)(DAT_0047c9ac + 0x28 + param_2 * 0x44),
                               DAT_0047c9ac + 0x2c + param_2 * 0x44,local_8,local_20,local_16,
                               (int)local_18,local_c);
          if (iVar4 != 0) {
            return 2000;
          }
        }
        FUN_00430f6a(param_2,(int *)pFVar2,local_8,0x2c);
        FUN_0042bd80(pFVar2);
        uVar1 = 0;
      }
      else {
        FUN_0042bd80(pFVar2);
        uVar1 = 0x3e9;
      }
    }
  }
  return uVar1;
}



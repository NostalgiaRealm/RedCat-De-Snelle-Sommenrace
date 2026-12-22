
/* ==== FUN_0048ee60 @ 0048ee60 ==== 
 * signature: undefined4 __cdecl FUN_0048ee60(LPCSTR param_1, int param_2)
 * body: 0048ee60-0048efe4
 */

undefined4 __cdecl FUN_0048ee60(LPCSTR param_1,int param_2)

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
  
  if (DAT_005404b4 != 0) {
    pFVar1 = (FILE *)FUN_0048b1f0(param_1);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00483530((byte *)s___s__004c8834);
      return 1000;
    }
    uVar2 = FUN_00490eed(local_2c,0x2c,1,(int *)pFVar1);
    if (uVar2 != 1) {
      FUN_0048b360(pFVar1);
      return 0x3e9;
    }
    FUN_00483530((byte *)s_file____s_004c8820);
    FUN_00483530((byte *)s_bufferlength__d_004c880c);
    FUN_00483530((byte *)s_samplerate___d_004c87f8);
    FUN_00483530((byte *)s_bpps___d_004c87e4);
    FUN_00483530((byte *)s_align___d_stereo__d_004c87c8);
    iVar4 = param_2 * 0x44;
    *(undefined4 *)(iVar4 + 0x3c + DAT_00540498) = local_4;
    if (*(int *)(iVar4 + 0x34 + DAT_00540498) == 0) {
      uVar3 = FUN_0048dfa0(local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      *(undefined4 *)(iVar4 + 0x28 + DAT_00540498) = uVar3;
      if (*(int *)(iVar4 + 0x28 + DAT_00540498) == 0) {
        return 2000;
      }
    }
    else {
      iVar4 = FUN_0048e070((undefined4 *)(iVar4 + 0x28 + DAT_00540498),iVar4 + 0x2c + DAT_00540498,
                           local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      if (iVar4 != 0) {
        return 2000;
      }
    }
    FUN_0048ed30(param_2,(int *)pFVar1,local_4,0x2c);
    FUN_0048b360(pFVar1);
  }
  return 0;
}



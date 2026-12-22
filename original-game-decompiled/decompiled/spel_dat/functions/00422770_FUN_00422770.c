
/* ==== FUN_00422770 @ 00422770 ==== 
 * signature: undefined __cdecl FUN_00422770(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, byte * param_6)
 * body: 00422770-004228a1
 */

void __cdecl
FUN_00422770(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,byte *param_6
            )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte abStack_18c [396];
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_00483730((byte *)s__s___d___draw_2d_text__illegal_i_004aebcc);
  }
  if ((param_2 < 1) || (2 < param_2)) {
    FUN_00483730((byte *)s__s___d___draw_2d_text__illegal_f_004aec28);
  }
  iVar2 = (param_2 + (uint)(DAT_0050018a == 0) * 0x54) * 0xc;
  iVar4 = *(int *)(&DAT_004ae1ac + iVar2);
  iVar2 = *(int *)(&DAT_004ae1b0 + iVar2);
  if ((DAT_00500186 == 1) && (DAT_0050018a != 0)) {
    iVar4 = iVar4 + 0x140;
  }
  FUN_00490880(abStack_18c,param_6,(undefined4 *)&stack0x0000001c);
  FUN_00488ca0(param_4);
  if (param_5 == 0) {
    FUN_00488f60(param_2,iVar4,iVar2,abStack_18c);
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_005360c8 + 0x68) + 0x30c) + 8);
  iVar3 = FUN_00489580((char *)abStack_18c);
  FUN_00488f60(param_2,iVar4 - iVar3 / 2,iVar2 - iVar1 / 2,abStack_18c);
  return;
}



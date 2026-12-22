
/* ==== FUN_00421f70 @ 00421f70 ==== 
 * signature: undefined __cdecl FUN_00421f70(int param_1, int param_2, int param_3, int param_4, char * param_5)
 * body: 00421f70-00422093
 */

void __cdecl FUN_00421f70(int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_190 [400];
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_00465b80(s__s___d___draw_2d_text__illegal_i_00490ac4);
  }
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_00465b80(s__s___d___draw_2d_text__illegal_f_00490b20);
  }
  iVar2 = (param_2 + (uint)(DAT_004dcf08 == 0) * 0x54) * 0xc;
  iVar4 = *(int *)(&DAT_004900a4 + iVar2);
  iVar2 = *(int *)(&DAT_004900a8 + iVar2);
  if ((DAT_004dcf04 == 1) && (DAT_004dcf08 != 0)) {
    iVar4 = iVar4 + 0x140;
  }
  FUN_00472430(local_190,param_5,(undefined4 *)&stack0x00000018);
  FUN_0046ad10(param_3);
  if (param_4 != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + 0x30c) + 8);
    iVar3 = FUN_0046b660(local_190);
    iVar2 = iVar2 - iVar1 / 2;
    iVar4 = iVar4 - iVar3 / 2;
  }
  FUN_0046afd0(param_1,iVar4,iVar2,local_190);
  return;
}



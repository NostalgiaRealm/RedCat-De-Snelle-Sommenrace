
/* ==== FUN_00421a50 @ 00421a50 ==== 
 * signature: undefined __cdecl FUN_00421a50(int param_1, int param_2, int param_3, int param_4, char * param_5)
 * body: 00421a50-00421b73
 */

void __cdecl FUN_00421a50(int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_190 [400];
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_004611f0(s__s___d___draw_2d_text__illegal_i_004899f4);
  }
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004611f0(s__s___d___draw_2d_text__illegal_f_00489a50);
  }
  iVar2 = (param_2 + (uint)(DAT_004d57d0 == 0) * 0x54) * 0xc;
  iVar4 = *(int *)(&DAT_00488fd4 + iVar2);
  iVar2 = *(int *)(&DAT_00488fd8 + iVar2);
  if ((DAT_004d57cc == 1) && (DAT_004d57d0 != 0)) {
    iVar4 = iVar4 + 0x140;
  }
  FUN_0046dac0(local_190,param_5,(undefined4 *)&stack0x00000018);
  FUN_00466380(param_3);
  if (param_4 != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0050b038 + 0x68) + 0x30c) + 8);
    iVar3 = FUN_00466cd0(local_190);
    iVar2 = iVar2 - iVar1 / 2;
    iVar4 = iVar4 - iVar3 / 2;
  }
  FUN_00466640(param_1,iVar4,iVar2,local_190);
  return;
}



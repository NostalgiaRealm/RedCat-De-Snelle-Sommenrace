
/* ==== FUN_0040ccb0 @ 0040ccb0 ==== 
 * signature: undefined __cdecl FUN_0040ccb0(float param_1)
 * body: 0040ccb0-0040cdac
 */

void __cdecl FUN_0040ccb0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ed50((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_004611f0(s_Could_not_initialize_the_world_m_00482c00);
  }
  iVar3 = FUN_0040ee60(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a0a48 + iVar4);
  iVar3 = FUN_0040bf50((int)param_1,iVar2,5,iVar3,local_18,local_c);
  *(int *)(&DAT_004a0a48 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a0a48 + iVar4) = uVar1;
  }
  else {
    FUN_00401220((int)param_1,local_18);
  }
  FUN_00413d90(param_1);
  FUN_004140c0((int)param_1);
  FUN_00412940((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  *(undefined4 *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0x418553f8;
  FUN_0040ee10(iVar2);
  return;
}



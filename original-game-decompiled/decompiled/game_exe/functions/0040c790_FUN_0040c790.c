
/* ==== FUN_0040c790 @ 0040c790 ==== 
 * signature: undefined __cdecl FUN_0040c790(float param_1)
 * body: 0040c790-0040c862
 */

void __cdecl FUN_0040c790(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ed50(*(int *)(&DAT_004a0a30 + iVar4));
  if (iVar2 < 0) {
    FUN_004611f0(s_Could_not_initialize_the_world_m_00482b90);
  }
  iVar3 = FUN_0040ee60(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a0a48 + iVar4);
  iVar3 = FUN_0040bf50((int)param_1,iVar2,5,iVar3,local_18,local_c);
  *(int *)(&DAT_004a0a48 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a0a68 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a0a64 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a0a48 + iVar4) = uVar1;
  }
  else {
    FUN_004012b0((int)param_1,local_c);
  }
  FUN_004013c0(param_1,local_18);
  fVar5 = FUN_00442180(0x4de758);
  *(float *)(&DAT_004a0a3c + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_004a0a3c + iVar4));
  FUN_0040ee10(iVar2);
  return;
}



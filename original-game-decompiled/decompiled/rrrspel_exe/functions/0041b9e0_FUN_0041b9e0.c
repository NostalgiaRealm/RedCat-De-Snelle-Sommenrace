
/* ==== FUN_0041b9e0 @ 0041b9e0 ==== 
 * signature: undefined __cdecl FUN_0041b9e0(undefined4 * param_1, char * param_2, int param_3, undefined4 param_4)
 * body: 0041b9e0-0041bc05
 */

void __cdecl FUN_0041b9e0(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  undefined4 unaff_retaddr;
  uint local_8;
  uint local_4;
  
  FUN_0046ad10(param_3);
  iVar2 = FUN_0046b660(param_2);
  param_1[5] = iVar2;
  uVar3 = *(undefined4 *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + 0x30c) + 8);
  param_1[7] = param_4;
  param_1[6] = uVar3;
  iVar2 = FUN_00426b60();
  uVar3 = FUN_00421d00(iVar2);
  param_1[4] = uVar3;
  piVar4 = (int *)FUN_004663c0(param_1[5],param_1[6]);
  param_1[3] = piVar4;
  FUN_004663a0(piVar4);
  local_8 = FUN_00469230(0xff,8);
  local_4 = local_8;
  iVar2 = (**(code **)(*(int *)param_1[3] + 0x74))((int *)param_1[3],8,&local_8);
  if (iVar2 != 0) {
    FUN_00465df0(iVar2);
    FUN_00465b80(s_Error_setting_color_key__s__0048d928);
  }
  uVar5 = FUN_00469230(0xff,8);
  FUN_00466630((int *)param_1[3],uVar5);
  iVar2 = (**(code **)(*DAT_0050d644 + 0x74))(DAT_0050d644,8,&stack0xffffffec);
  if (iVar2 != 0) {
    FUN_00465df0(iVar2);
    FUN_00465b80(s_Error_setting_color_key__s__0048d944);
  }
  iVar2 = FUN_00426b60();
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      unaff_EBX = 2;
      goto LAB_0041bb1b;
    }
    if (iVar2 != 2) {
      FUN_00426b60();
      FUN_00465b80(s__s___d__Unknown_renderfocus__Foc_0048d990);
      goto LAB_0041bb1b;
    }
  }
  unaff_EBX = 1;
LAB_0041bb1b:
  uVar5 = FUN_00469230(0xff,8);
  FUN_00466750(unaff_EBX,0,0,param_1[5],param_1[6],uVar5);
  FUN_0046afd0(unaff_EBX,0,0,param_2);
  piVar4 = (int *)FUN_00421d00(unaff_EBX);
  FUN_0046a960(piVar4,(int *)param_1[3],0,0,param_1[5],param_1[6],0);
  FUN_00445e10(0x4e60c0);
  lVar9 = __ftol();
  param_1[8] = (int)lVar9;
  uVar5 = 0xffffffff;
  param_1[9] = 0;
  pcVar7 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (0x13 < ~uVar5 - 1) {
    iVar2 = -1;
    pcVar7 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00465b80(s__s___d__String_too_long_for_gfx_L_0048d9e8);
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar7 + -uVar5;
  pcVar8 = (char *)(param_1 + 10);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  param_1[1] = unaff_retaddr;
  param_1[2] = 0;
  *param_1 = 1;
  return;
}



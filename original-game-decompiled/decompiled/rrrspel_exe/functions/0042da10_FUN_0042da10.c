
/* ==== FUN_0042da10 @ 0042da10 ==== 
 * signature: undefined __cdecl FUN_0042da10(undefined4 * param_1, undefined4 * param_2)
 * body: 0042da10-0042ddc3
 */

void __cdecl FUN_0042da10(undefined4 *param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  double local_18;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_004659d0(s__>_Inverting_collision_structure_004951f4);
  puVar3 = param_2;
  puVar4 = param_1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_004659d0(s_Source__object1____d__object_2___00495218);
  param_1[2] = param_2[3];
  param_1[3] = param_2[2];
  FUN_00409800(&local_c,(float)param_2[4] * 10.0,(float)param_2[5] * 10.0,(float)param_2[6] * 10.0);
  FUN_004659d0(s_Source__point_____f___f___f___00495240);
  FUN_004659d0(s_Object1_y_angle____f__00495260);
  lVar5 = __ftol();
  pfVar1 = (float *)FUN_0044c560((float *)&local_18,local_c,local_8,local_4,(uint)lVar5);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  FUN_004659d0(s_Rotating__vector_____f___f___f___00495278);
  iVar2 = *(int *)(param_2[2] * 0xb0 + 8 + DAT_004e6030);
  local_c = *(float *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8) + local_c;
  iVar2 = DAT_0050ce28 + iVar2 + iVar2 * 0xa8;
  local_8 = *(float *)(iVar2 + 0x54) + local_8;
  local_4 = *(float *)(iVar2 + 0x58) + local_4;
  FUN_004659d0(s_Translating__position_____f___f__0049529c);
  iVar2 = *(int *)(param_2[3] * 0xb0 + 8 + DAT_004e6030);
  local_c = local_c - *(float *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8);
  iVar2 = DAT_0050ce28 + iVar2 + iVar2 * 0xa8;
  local_8 = local_8 - *(float *)(iVar2 + 0x54);
  local_4 = local_4 - *(float *)(iVar2 + 0x58);
  local_18 = (double)local_4;
  FUN_004659d0(s_Translating__position2_____f___f_004952dc);
  lVar5 = __ftol();
  pfVar1 = (float *)FUN_0044c560((float *)&local_18,local_c,local_8,local_4,(uint)lVar5);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  FUN_004659d0(s_Rotating__angle____f__vector_____0049531c);
  param_1[4] = local_c * 0.1;
  param_1[5] = local_8 * 0.1;
  param_1[6] = local_4 * 0.1;
  return;
}



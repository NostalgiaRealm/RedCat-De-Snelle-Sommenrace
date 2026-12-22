
/* ==== FUN_0042d280 @ 0042d280 ==== 
 * signature: undefined __cdecl FUN_0042d280(undefined4 * param_1, undefined4 * param_2)
 * body: 0042d280-0042d633
 */

void __cdecl FUN_0042d280(undefined4 *param_1,undefined4 *param_2)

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
  
  FUN_00461040(s__>_Inverting_collision_structure_0048e10c);
  puVar3 = param_2;
  puVar4 = param_1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00461040(s_Source__object1____d__object_2___0048e130);
  param_1[2] = param_2[3];
  param_1[3] = param_2[2];
  FUN_00409730(&local_c,(float)param_2[4] * 10.0,(float)param_2[5] * 10.0,(float)param_2[6] * 10.0);
  FUN_00461040(s_Source__point_____f___f___f___0048e158);
  FUN_00461040(s_Object1_y_angle____f__0048e178);
  lVar5 = __ftol();
  pfVar1 = (float *)FUN_00447f20((float *)&local_18,local_c,local_8,local_4,(uint)lVar5);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  FUN_00461040(s_Rotating__vector_____f___f___f___0048e190);
  iVar2 = *(int *)(param_2[2] * 0xb0 + 8 + DAT_004de6c8);
  local_c = *(float *)(DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8) + local_c;
  iVar2 = DAT_005054c0 + iVar2 + iVar2 * 0xa8;
  local_8 = *(float *)(iVar2 + 0x54) + local_8;
  local_4 = *(float *)(iVar2 + 0x58) + local_4;
  FUN_00461040(s_Translating__position_____f___f__0048e1b4);
  iVar2 = *(int *)(param_2[3] * 0xb0 + 8 + DAT_004de6c8);
  local_c = local_c - *(float *)(DAT_005054c0 + iVar2 + 0x50 + iVar2 * 0xa8);
  iVar2 = DAT_005054c0 + iVar2 + iVar2 * 0xa8;
  local_8 = local_8 - *(float *)(iVar2 + 0x54);
  local_4 = local_4 - *(float *)(iVar2 + 0x58);
  local_18 = (double)local_4;
  FUN_00461040(s_Translating__position2_____f___f_0048e1f4);
  lVar5 = __ftol();
  pfVar1 = (float *)FUN_00447f20((float *)&local_18,local_c,local_8,local_4,(uint)lVar5);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  FUN_00461040(s_Rotating__angle____f__vector_____0048e234);
  param_1[4] = local_c * 0.1;
  param_1[5] = local_8 * 0.1;
  param_1[6] = local_4 * 0.1;
  return;
}




/* ==== FUN_00442a80 @ 00442a80 ==== 
 * signature: undefined __cdecl FUN_00442a80(int param_1)
 * body: 00442a80-00442af0
 */

void __cdecl FUN_00442a80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_004de6c8 + 0x20 + param_1 * 0xb0);
  if ((iVar1 < 0) || (DAT_004e0414 < iVar1)) {
    FUN_00461040(s_Object_chunk____d__type____d_00494274);
    FUN_004611f0(s__rceng_remove_object_in_waypoint_0049421c);
  }
  FUN_00444770((void *)(*(int *)(DAT_004de6c8 + 0x20 + param_1 * 0xb0) * 0x50 + DAT_004e0410),
               param_1);
  return;
}



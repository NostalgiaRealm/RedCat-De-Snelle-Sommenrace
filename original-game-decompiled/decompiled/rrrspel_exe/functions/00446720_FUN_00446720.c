
/* ==== FUN_00446720 @ 00446720 ==== 
 * signature: undefined __cdecl FUN_00446720(int param_1)
 * body: 00446720-00446790
 */

void __cdecl FUN_00446720(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_004e6030 + 0x20 + param_1 * 0xb0);
  if ((iVar1 < 0) || (DAT_004e7d7c < iVar1)) {
    FUN_004659d0(s_Object_chunk____d__type____d_0049b7c4);
    FUN_00465b80(s__rceng_remove_object_in_waypoint_0049b76c);
  }
  FUN_00448db0((void *)(*(int *)(DAT_004e6030 + 0x20 + param_1 * 0xb0) * 0x50 + DAT_004e7d78),
               param_1);
  return;
}



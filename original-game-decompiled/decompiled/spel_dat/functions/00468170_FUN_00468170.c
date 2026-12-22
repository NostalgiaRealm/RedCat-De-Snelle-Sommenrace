
/* ==== FUN_00468170 @ 00468170 ==== 
 * signature: undefined __cdecl FUN_00468170(int param_1)
 * body: 00468170-004681df
 */

void __cdecl FUN_00468170(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0xc4 + 0x24 + DAT_00509728);
  if ((iVar1 < 0) || (DAT_0050b3e4 < iVar1)) {
    FUN_00483530((byte *)s_Object_chunk____d__type____d_004c1114);
    FUN_00483730((byte *)s__rceng_remove_object_in_waypoint_004c10bc);
  }
  FUN_00468df0((void *)(*(int *)(param_1 * 0xc4 + 0x24 + DAT_00509728) * 0x50 + DAT_0050b3e0),
               param_1);
  return;
}



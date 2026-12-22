
/* ==== FUN_0040f061 @ 0040f061 ==== 
 * signature: undefined FUN_0040f061(void)
 * body: 0040f061-0040f063
 */

void FUN_0040f061(undefined *param_1)

{
  LPCSTR lpWindowName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = (undefined1 *)0x40f075;
  puStack_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  puStack_10 = &stack0xfffffffc;
  lpWindowName = FUN_00403774(puStack_8);
  FindWindowA((LPCSTR)0x0,lpWindowName);
  *in_FS_OFFSET = uStack_24;
  return;
}



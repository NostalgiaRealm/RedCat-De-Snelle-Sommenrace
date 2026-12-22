
/* ==== FUN_0045c37d @ 0045c37d ==== 
 * signature: undefined4 __stdcall FUN_0045c37d(void)
 * body: 0045c37d-0045c3dc
 */

undefined4 FUN_0045c37d(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  local_c = 1;
  if (DAT_00505b68 != 0) {
    iVar1 = FUN_00458d10(0x505848);
    if (iVar1 != 0) {
      local_c = 3;
    }
  }
  puVar2 = (undefined4 *)FUN_0045af80(DAT_00505b70,DAT_00505b78);
  FUN_0045cc27((void *)*puVar2,local_c);
  return 0;
}



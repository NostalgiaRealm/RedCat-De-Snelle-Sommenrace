
/* ==== FUN_0045c3dd @ 0045c3dd ==== 
 * signature: undefined4 __cdecl FUN_0045c3dd(uint param_1)
 * body: 0045c3dd-0045c435
 */

undefined4 __cdecl FUN_0045c3dd(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  local_c = 0;
  if (DAT_00505b68 != 0) {
    iVar1 = FUN_00458d10(0x505848);
    if (iVar1 != 0) {
      local_c = param_1 | 2;
    }
  }
  puVar2 = (undefined4 *)FUN_0045af80(DAT_00505b70,DAT_00505b78);
  FUN_0045cc27((void *)*puVar2,local_c);
  return 0;
}



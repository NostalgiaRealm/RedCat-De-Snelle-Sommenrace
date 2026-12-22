
/* ==== FUN_00409164 @ 00409164 ==== 
 * signature: undefined __fastcall FUN_00409164(undefined4 param_1)
 * body: 00409164-004091b4
 */

void __fastcall FUN_00409164(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x44))(DAT_0043d3d0,param_1), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430bcc);
  }
  return;
}



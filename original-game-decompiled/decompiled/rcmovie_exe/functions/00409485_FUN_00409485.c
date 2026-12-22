
/* ==== FUN_00409485 @ 00409485 ==== 
 * signature: int __cdecl FUN_00409485(uint * param_1)
 * body: 00409485-00409532
 */

int __cdecl FUN_00409485(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0043d404 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00406a38(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_004014f6((byte *)s_new_3d_buffer_used__d_00430d68);
      iVar2 = FUN_00407bd5((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + iVar1 * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + iVar1 * 0x44),param_1);
        *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) + 1;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



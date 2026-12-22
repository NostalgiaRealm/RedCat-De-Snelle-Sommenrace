
/* ==== FUN_0043e4f0 @ 0043e4f0 ==== 
 * signature: undefined __fastcall FUN_0043e4f0(int param_1)
 * body: 0043e4f0-0043e543
 */

void __fastcall FUN_0043e4f0(int param_1)

{
  LPVOID pvVar1;
  
  if ((*(char *)(param_1 + 8) != '\0') && (DAT_00508a5c != (LPVOID)0x0)) {
    FUN_00483530((byte *)s__s__d____Deleting_CPathControlle_004b7dd8);
    *(undefined1 *)(param_1 + 8) = 0;
    pvVar1 = DAT_00508a5c;
    if (DAT_00508a5c != (LPVOID)0x0) {
      FUN_0043dc30();
      FUN_0048f970(pvVar1);
    }
    DAT_00508a5c = (LPVOID)0x0;
  }
  return;
}



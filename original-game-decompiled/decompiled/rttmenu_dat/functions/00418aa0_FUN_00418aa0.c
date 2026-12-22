
/* ==== FUN_00418aa0 @ 00418aa0 ==== 
 * signature: undefined * __cdecl FUN_00418aa0(int param_1)
 * body: 00418aa0-00418abf
 */

undefined * __cdecl FUN_00418aa0(int param_1)

{
  undefined *puVar1;
  
  if ((param_1 < 0) || (3 < param_1)) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = &DAT_00472e8c + param_1 * 0x41;
  }
  return puVar1;
}



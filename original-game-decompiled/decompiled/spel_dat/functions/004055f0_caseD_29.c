
/* ==== switchD_004055df::caseD_29 @ 004055f0 ==== 
 * signature: undefined __cdecl caseD_29(int param_1)
 * body: 004055f0-004055f9
 */

void __cdecl switchD_004055df::caseD_29(int param_1)

{
  int *piVar1;
  
  FUN_00483530((byte *)s_2_baans_004a60ac);
  piVar1 = (int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c);
  if (2 < *piVar1) {
    *piVar1 = 2;
    return;
  }
  return;
}



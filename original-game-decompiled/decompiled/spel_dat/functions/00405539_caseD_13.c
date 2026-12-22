
/* ==== switchD_004054fd::caseD_13 @ 00405539 ==== 
 * signature: undefined __cdecl caseD_13(int param_1)
 * body: 00405539-00405569
 */

void __cdecl switchD_004054fd::caseD_13(int param_1)

{
  int *piVar1;
  
  FUN_00483530((byte *)s_2_baans_004a607c);
  piVar1 = (int *)(DAT_004caca0 + 0x3c + param_1 * 0x6c);
  if (2 < *piVar1) {
    *piVar1 = 2;
    return;
  }
  return;
}



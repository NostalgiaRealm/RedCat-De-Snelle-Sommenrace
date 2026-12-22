
/* ==== FUN_00470544 @ 00470544 ==== 
 * signature: undefined4 __stdcall FUN_00470544(void)
 * body: 00470544-0047056c
 */

undefined4 FUN_00470544(void)

{
  int *piVar1;
  int *in_EAX;
  
  piVar1 = (int *)*in_EAX;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



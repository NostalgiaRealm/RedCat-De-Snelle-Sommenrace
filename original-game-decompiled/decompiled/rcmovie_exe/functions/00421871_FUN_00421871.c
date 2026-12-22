
/* ==== FUN_00421871 @ 00421871 ==== 
 * signature: undefined __cdecl FUN_00421871(int param_1, int * param_2)
 * body: 00421871-004218ad
 */

void __cdecl FUN_00421871(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_004204bd(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_004204bd(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}



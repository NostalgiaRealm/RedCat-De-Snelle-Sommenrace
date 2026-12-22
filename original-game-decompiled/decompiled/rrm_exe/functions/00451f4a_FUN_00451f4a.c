
/* ==== FUN_00451f4a @ 00451f4a ==== 
 * signature: undefined __cdecl FUN_00451f4a(int param_1, int * param_2)
 * body: 00451f4a-00451f86
 */

void __cdecl FUN_00451f4a(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_0044f48d(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_0044f48d(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}



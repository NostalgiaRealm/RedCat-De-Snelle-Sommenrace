
/* ==== FUN_00417a90 @ 00417a90 ==== 
 * signature: int __cdecl FUN_00417a90(int param_1, int param_2, int param_3, int param_4)
 * body: 00417a90-00417b52
 */

int __cdecl FUN_00417a90(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  short local_8;
  
  local_8 = 0;
  bVar1 = false;
  do {
    switch(*(undefined1 *)(param_1 + param_3 + local_8)) {
    case 0:
    case 9:
    case 10:
    case 0x20:
      if (bVar1) {
        *(undefined1 *)(param_2 + local_8) = 0;
        return (int)local_8;
      }
      *(undefined1 *)(param_2 + local_8) = *(undefined1 *)(param_1 + param_3 + local_8);
      break;
    default:
      *(undefined1 *)(param_2 + local_8) = *(undefined1 *)(param_1 + param_3 + local_8);
      bVar1 = true;
    }
    local_8 = local_8 + 1;
  } while (local_8 < param_4);
  return param_4;
}



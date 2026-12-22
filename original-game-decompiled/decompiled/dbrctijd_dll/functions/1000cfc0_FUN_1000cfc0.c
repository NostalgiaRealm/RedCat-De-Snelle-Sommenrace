
/* ==== FUN_1000cfc0 @ 1000cfc0 ==== 
 * signature: uint __cdecl FUN_1000cfc0(undefined2 * param_1)
 * body: 1000cfc0-1000cffb
 */

uint __cdecl FUN_1000cfc0(undefined2 *param_1)

{
  switch(*param_1) {
  case 2:
    return (int)(short)param_1[4];
  case 3:
    return *(uint *)(param_1 + 4);
  default:
    return 0;
  case 0xb:
    return (uint)(param_1[4] != 0);
  case 0x11:
    return (uint)*(byte *)(param_1 + 4);
  }
}



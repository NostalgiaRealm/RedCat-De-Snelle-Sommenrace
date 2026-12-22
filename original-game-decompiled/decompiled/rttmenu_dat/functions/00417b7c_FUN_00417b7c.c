
/* ==== FUN_00417b7c @ 00417b7c ==== 
 * signature: undefined4 __cdecl FUN_00417b7c(int param_1)
 * body: 00417b7c-00417bd5
 */

undefined4 __cdecl FUN_00417b7c(int param_1)

{
  short local_8;
  
  local_8 = 0;
  do {
    switch(*(undefined1 *)(param_1 + local_8)) {
    case 0:
    case 9:
    case 0x20:
      local_8 = local_8 + 1;
      break;
    default:
      return 0;
    case 10:
      return 1;
    }
  } while( true );
}



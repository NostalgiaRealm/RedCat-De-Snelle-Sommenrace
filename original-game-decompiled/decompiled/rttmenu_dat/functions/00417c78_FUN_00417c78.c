
/* ==== FUN_00417c78 @ 00417c78 ==== 
 * signature: char * __cdecl FUN_00417c78(char * param_1)
 * body: 00417c78-00417cd3
 */

char * __cdecl FUN_00417c78(char *param_1)

{
  char *local_c;
  char *local_8;
  
  local_8 = param_1;
  local_c = (char *)0x0;
  do {
    switch(*local_8) {
    case '\0':
    case '\t':
    case ' ':
      break;
    default:
      return local_c;
    case '\n':
      local_c = local_c + 1;
    }
    local_8 = local_8 + 1;
  } while( true );
}



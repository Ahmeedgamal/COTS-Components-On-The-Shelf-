/******************************************************************
 *  AUTHOR : Ahmed Gamal                                          *
 *  Date   : 12 Dec. 2021                                         *
 *  Layer  : HAL                                                  *
 *  Version: v1.0                                                 *
 * ***************************************************************/

#ifndef LCD_CONFIG.H
#define LCD_CONFIG.H

#define LCD_DATA_PORT       PORTA 
#define LCD_CTRL_PORT       PORTB

#define LCD_EN_PIN          PIN0
#define LCD_RW_PIN          PIN1
#define LCD_RS_PIN          PIN2


/*Function set configurations */
#define TwoLines 			TwoLines_ON			 	/*TwoLines_ON or TwoLines_OFF*/
#define FontSize 	 		R8C5    				/*R8C5 or R11C5				 */
/*Display set configurations */
#define Cursor 	 			ON						/*ON or OFF	 	     */
#define Blink				ON						/*ON or  OFF		 */

#endif

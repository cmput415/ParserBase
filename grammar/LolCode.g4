grammar LolCode;

prog: 'HAI' NL stat* 'KTHXBYE' NL;

stat : NL
     ;

NL : CRLF;
WS : (' '|'\t')+ -> skip;

fragment CRLF: '\r'? '\n' ;

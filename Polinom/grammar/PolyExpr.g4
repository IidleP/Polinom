grammar PolyExpr;

INT: [0-9]+;
FLOAT: [0-9]+ '.' [0-9]+;
VAR: [xyz];
SEP: ';';

POW: '^';
ADD: '+';
SUB: '-';

WS: [ \t\r\n]+ -> skip;

prog: polynom (SEP polynom)* EOF;

polynom: term ((ADD | SUB) term)*;

term: monom+;

monom: (FLOAT | INT)? VAR POW signedInt | (FLOAT | INT);

signedInt: INT | SUB INT; 
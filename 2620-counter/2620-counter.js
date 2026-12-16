/**
 * @param {number} n
 * @return {Function} counter
 */
let i=0;
var createCounter = function(n) {
    i=n-1;
    return function() {
        i=i+1;
        return i;
    };
};

/** 
 * const counter = createCounter(10)
 * counter() // 10
 * counter() // 11
 * counter() // 12
 */
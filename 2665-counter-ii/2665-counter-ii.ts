type Counter = {
    increment: () => number,
    decrement: () => number,
    reset: () => number,
}
// closure
function createCounter(init: number): Counter {
    let ini=init;
    return {
        increment: () => ++ini,
        decrement: () => --ini,
        reset: () => ini=init
    }
};

/**
 * const counter = createCounter(5)
 * counter.increment(); // 6
 * counter.reset(); // 5
 * counter.decrement(); // 4
 */
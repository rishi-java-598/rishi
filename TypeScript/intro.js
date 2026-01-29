var Myvehicle = /** @class */ (function () {
    function Myvehicle(type, wheels) {
        this.type = type;
        this.wheels = wheels;
    }
    Myvehicle.prototype.start = function () {
        if (this.type === "car") {
            console.log("Car started with " + this.wheels + " wheels.");
        }
        else {
            console.log("Bike started with " + this.wheels + " wheels.");
        }
    };
    return Myvehicle;
}());
var a = new Myvehicle("car", 4);
a.start();

module tank_level
  import tank_pkg::*;
(
  input  logic [3:0]  level,
  input  logic        sensor_ok,
  output tank_state_e state,
  output logic [3:0]  led,
  output logic        pump_on,
  output logic        fault
);

  always_comb begin

    // Default values
    state   = EMPTY;
    led     = 4'b0001;
    pump_on = 1'b0;
    fault   = 1'b0;

    // Sensor fault has highest priority
    if (!sensor_ok) begin
      state   = EMPTY;
      led     = 4'b1010;
      pump_on = 1'b0;
      fault   = 1'b1;
    end

    else begin
      fault = 1'b0;

      if (level <= 4'd2) begin
        state   = EMPTY;
        led     = 4'b0001;
        pump_on = 1'b1;
      end

      else if (level <= 4'd6) begin
        state   = LOW;
        led     = 4'b0011;
        pump_on = 1'b0;
      end

      else if (level <= 4'd11) begin
        state   = HALF;
        led     = 4'b0111;
        pump_on = 1'b0;
      end

      else begin
        state   = FULL;
        led     = 4'b1111;
        pump_on = 1'b0;
      end
    end
  end

endmodule
